#!/usr/bin/env bash
set -euo pipefail
origin=${1:-https://raw.githubusercontent.com/FantasmaGlad/playdqmj1-reverse}
largest=${2:-104857600}
readonly LONGEST=60
root=$(cd "$(dirname "${BASH_SOURCE[0]}")/.." && pwd)
work=$(mktemp -d)
trap 'rm -rf "${work:?}"' EXIT

revision=$(jq --exit-status --raw-output 'if has("revision") then .revision // "none" else error("no revision") end' "$root/map.lock")
if [ "$revision" = none ]; then
  echo "map.lock pins no map"
  exit 0
fi
if ! [[ "$revision" =~ ^[0-9a-f]{40}$ ]]; then
  echo "map.lock: the revision is not a commit" >&2
  exit 1
fi

fetched=0
jq --raw-output '.files | to_entries[] | "\(.value) \(.key)"' "$root/map.lock" > "$work/files"
while read -r digest path; do
  if ! [[ "$digest" =~ ^[0-9a-f]{64}$ && "$path" =~ ^map/([a-z0-9-]+/)?[a-z]+\.json$ ]]; then
    echo "map.lock: $path is not a file of the map" >&2
    exit 1
  fi
  if [ -f "$root/.map/$digest.json" ]; then
    continue
  fi
  curl --fail --silent --show-error --proto "=${origin%%:*}" --retry 3 --max-time "$LONGEST" --max-filesize "$largest" \
    "$origin/$revision/$path" --output "$work/file" || {
    echo "$path cannot be downloaded" >&2
    exit 1
  }
  printf '%s  %s\n' "$digest" "$work/file" | sha256sum --check --quiet - || {
    echo "$path is not the file that map.lock pins" >&2
    exit 1
  }
  mkdir -p "$root/.map"
  mv "$work/file" "$root/.map/$digest.json.part"
  mv "$root/.map/$digest.json.part" "$root/.map/$digest.json"
  fetched=$((fetched + 1))
done < "$work/files"
echo "map $revision: $(wc -l < "$work/files") files, $fetched downloaded"
