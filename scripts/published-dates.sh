#!/usr/bin/env bash
set -euo pipefail
output=$1
site=${2:-https://reverse.dqmj1.wiki}

if [ "${FRESH:-false}" = true ]; then
  echo "the published dates are left aside: every page takes the day of this commit"
  echo '{}' > "$output"
  exit 0
fi
answer=$(curl --silent --show-error --proto "=${site%%:*}" --retry 3 --max-time 30 --max-filesize 20000000 \
  --output "$output" --write-out '%{http_code}' "$site/data/dates.json?${GITHUB_SHA:-local}") || answer=nothing
if [ "$answer" != 200 ]; then
  echo "$site/data/dates.json answers $answer: run the workflow by hand with fresh to publish without the dates" >&2
  exit 1
fi
jq --exit-status 'type == "object" and length > 0' "$output" > /dev/null || {
  echo "$site/data/dates.json holds no date" >&2
  exit 1
}
echo "the published dates are read"
