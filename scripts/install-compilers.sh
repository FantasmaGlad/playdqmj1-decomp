#!/usr/bin/env bash
set -euo pipefail
readonly PACKAGES=(
  binutils-arm-none-eabi=1:2.47-6ubuntu1+33
  gcc-arm-none-eabi=15:15.3.rel1-1
  clang=1:22.1.6-71ubuntu2
  clang-22=1:22.1.8-1ubuntu1
  clang-format=1:22.1.6-71ubuntu2
  clang-format-22=1:22.1.8-1ubuntu1
)

export DEBIAN_FRONTEND=noninteractive
apt-get update --quiet
apt-get install --quiet --yes --no-install-recommends \
  ca-certificates curl git jq make python3 "${PACKAGES[@]}"
for package in "${PACKAGES[@]}"; do
  name=${package%%=*}
  installed=$(dpkg-query --show --showformat '${Version}' "$name")
  if [ "$installed" != "${package#*=}" ]; then
    echo "$name: $installed is installed, ${package#*=} is locked" >&2
    exit 1
  fi
done
echo "the locked compilers are installed"
