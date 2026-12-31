#!/usr/bin/env bash
set -euo pipefail
site=${1:-https://reverse.dqmj1.wiki}
readonly SITEMAP=https://reverse.dqmj1.wiki
readonly POLICY="default-src 'none'; script-src 'self'; style-src 'self'; img-src 'self'; connect-src 'self'; base-uri 'none'; form-action 'none'; frame-ancestors 'none'; require-trusted-types-for 'script'; trusted-types 'none'"
root=$(cd "$(dirname "${BASH_SOURCE[0]}")/.." && pwd)
work=$(mktemp -d)
trap 'rm -rf "${work:?}"' EXIT

fetch() {
  curl --fail --silent --show-error --proto "=${site%%:*}" --retry 3 "$@"
}

fetch --max-time 30 "$site/data/dates.json" --output "$work/dates.json"
"$root/../scripts/fetch-map.sh"
node "$root/src/build.ts" --dates "$work/dates.json" --output "$work/dist"
(
  cd "$work/dist"
  printf '%s\n' robots.txt sitemap.xml favicon.ico icon.png progress.json
  find .well-known share assets search data -type f
  find progress -name '*.svg' -type f
  sed --quiet --regexp-extended "s#.*<loc>$SITEMAP/([^<]*)</loc>.*#\1index.html#p" sitemap.xml > "$work/pages"
  cat "$work/pages"
) > "$work/files"
[ -s "$work/pages" ] || { echo "sitemap.xml names no page of $SITEMAP" >&2 && exit 1; }
mapfile -t files < "$work/files"
for file in "${files[@]}"; do
  printf 'url = "%s/%s"\noutput = "%s/site/%s"\n' "$site" "${file%index.html}" "$work" "$file"
done > "$work/list"
fetch --config "$work/list" --parallel --parallel-max 8 --create-dirs --fail-early --max-time 480
for file in "${files[@]}"; do
  cmp "$work/site/$file" "$work/dist/$file"
done
echo "${#files[@]} published files are those of the repository"

fetch --max-time 30 --head "$site/" > "$work/headers"
for header in "strict-transport-security: max-age=" "x-content-type-options: nosniff" "content-security-policy: $POLICY" "referrer-policy: no-referrer"; do
  grep --quiet --ignore-case --fixed-strings "$header" "$work/headers" || { echo "$site/ has no header $header" >&2 && exit 1; }
done
echo "$site/ has its headers"

answer=$(curl --silent --show-error --retry 3 --max-time 30 --output /dev/null --write-out '%{http_code}' "$site/absent")
[ "$answer" = 404 ] || { echo "an absent address answers $answer" >&2 && exit 1; }
echo "an absent address answers 404"
target=$(curl --silent --show-error --location --retry 3 --max-time 30 --output /dev/null --write-out '%{url_effective}' "http://${site#*://}/")
[ "$target" = "$site/" ] || { echo "http leads to $target" >&2 && exit 1; }
echo "http leads to $site/"
