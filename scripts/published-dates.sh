#!/usr/bin/env bash
set -euo pipefail
output=$1
site=${2:-https://reverse.dqmj1.wiki}
parent=${3:-dqmj1.wiki}
host=${site#*://}
host=${host%%[:/]*}

if ! getent hosts "$host" > /dev/null; then
  getent hosts "$parent" > /dev/null || {
    echo "neither $host nor $parent has an address: the network is down" >&2
    exit 1
  }
  echo "$host has no address yet: every page takes the day of this commit"
  echo '{}' > "$output"
  exit 0
fi
answer=$(curl --silent --show-error --proto "=${site%%:*}" --retry 3 --max-time 30 --max-filesize 20000000 \
  --output "$output" --write-out '%{http_code}' "$site/data/dates.json?${GITHUB_SHA:-local}")
case "$answer" in
  200) echo "the published dates are read" ;;
  404)
    echo "no date is published yet: every page takes the day of this commit"
    echo '{}' > "$output"
    ;;
  *)
    echo "$site/data/dates.json answers $answer" >&2
    exit 1
    ;;
esac
