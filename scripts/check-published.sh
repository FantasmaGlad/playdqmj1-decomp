#!/usr/bin/env bash
set -euo pipefail
readonly SITE=https://reverse.dqmj1.wiki
readonly POLICY="default-src 'none'; script-src 'self'; style-src 'self'; img-src 'self'; connect-src 'self'; base-uri 'none'; form-action 'none'; frame-ancestors 'none'; require-trusted-types-for 'script'; trusted-types 'none'"
root=$(cd "$(dirname "${BASH_SOURCE[0]}")/.." && pwd)
work=$(mktemp -d)
trap 'rm -rf "${work:?}"' EXIT

code() {
  curl --silent --show-error --retry 3 --max-time 30 --output /dev/null --write-out '%{http_code}' "$1" || true
}

(cd "$root" && node src/commands/fetch.ts && node src/build.ts)
mapfile -t files < <(cd "$root/dist" && {
  printf '%s\n' robots.txt sitemap.xml
  find assets search data -type f 2> /dev/null || true
  sed --quiet --regexp-extended "s#.*<loc>$SITE/([^<]*)</loc>.*#\1index.html#p" sitemap.xml
})
[ "${#files[@]}" -gt 2 ]
for file in "${files[@]}"; do
  printf 'url = "%s/%s"\noutput = "%s/site/%s"\n' "$SITE" "${file%index.html}" "$work" "$file"
done > "$work/list"
curl --config "$work/list" --parallel --parallel-max 8 --create-dirs --fail --fail-early --silent --show-error \
  --proto '=https' --retry 3 --max-time 480
for file in "${files[@]}"; do
  cmp "$work/site/$file" "$root/dist/$file"
done
echo "${#files[@]} published files are those of the repository"

curl --fail --silent --show-error --proto '=https' --retry 3 --max-time 30 --head "$SITE/" > "$work/headers"
for header in "strict-transport-security: max-age=" "x-content-type-options: nosniff" "content-security-policy: $POLICY" "referrer-policy: no-referrer"; do
  grep --quiet --ignore-case --fixed-strings "$header" "$work/headers" || { echo "$SITE/ has no header $header" >&2 && exit 1; }
done
echo "$SITE/ has its headers"

answer=$(code "$SITE/absent")
[ "$answer" = 404 ] || { echo "an absent address answers $answer" >&2 && exit 1; }
echo "an absent address answers 404"
target=$(curl --silent --show-error --location --retry 3 --max-time 30 --output /dev/null --write-out '%{url_effective}' "http://${SITE#https://}/")
[ "$target" = "$SITE/" ] || { echo "http leads to $target" >&2 && exit 1; }
echo "http leads to $SITE/"

while read -r link; do
  answer=$(code "$link")
  if [ "$answer" -lt 200 ] || [ "$answer" -ge 400 ]; then
    echo "$link answers $answer" >&2
    exit 1
  fi
done < <(cat "$root"/dist/{,fr/,ja/}{,progress/,guide/}index.html | grep --only-matching --extended-regexp '<a [^>]*href="https://[^"]+' | sed 's/.*href="//' | sort --unique)
echo "every link answers"
