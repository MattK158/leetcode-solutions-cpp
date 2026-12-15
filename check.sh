#!/usr/bin/env bash
# Compile-check every solution (no output on success).
set -e
cd "$(dirname "$0")"
for f in */*.cpp; do g++ -std=c++17 -Wall -Wextra -fsyntax-only "$f"; done
echo "All $(ls */*.cpp | wc -l) solutions compile."
