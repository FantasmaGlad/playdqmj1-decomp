#!/usr/bin/env bash
set -euo pipefail
pages=$1

links=$(grep --no-filename --only-matching --extended-regexp '<a [^>]*href="https?://[^"]+' "$pages"/{,fr/,ja/}{,progress/,guide/}index.html | sed 's/.*href="//' | sort --unique)
[ -n "$links" ]
failed=0
while read -r link; do
  answer=$(curl --silent --show-error --retry 3 --max-time 30 --output /dev/null --write-out '%{http_code}' "$link" || true)
  if [ "$answer" -lt 200 ] || [ "$answer" -ge 400 ]; then
    echo "$link answers $answer" >&2
    failed=1
  fi
done <<< "$links"
[ "$failed" -eq 0 ]
echo "every link answers"
