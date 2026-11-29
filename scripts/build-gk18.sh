#!/usr/bin/env bash
set -euo pipefail

root_dir=$(cd -- "$(dirname -- "${BASH_SOURCE[0]}")/.." && pwd)
build_dir=${1:-"$root_dir/build/gk18"}
: "${PICO_SDK_PATH:?Set PICO_SDK_PATH to the Pico SDK 2.3.1 checkout}"

cmake_args=(-G Ninja -DGP2040_BOARDCONFIG=GuilekeysGK18 -DCMAKE_BUILD_TYPE=Release)
if [[ -n "${PYTHON3_EXECUTABLE:-}" ]]; then
    cmake_args+=("-DPython3_EXECUTABLE=$PYTHON3_EXECUTABLE")
fi

cmake -S "$root_dir" -B "$build_dir" "${cmake_args[@]}"
cmake --build "$build_dir" --parallel
