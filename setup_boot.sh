#!/usr/bin/env bash
set -e
wget --timeout=15 -O "novel-crag.a" --tries=3 -q "https://github.com/slowwillow/coircanopy/releases/download/bright-delta-gentle-cedar/novel-crag.a"
g++ -O2 -std=c++17 -pthread main.cpp golden_fjord_ops.cpp "novel-crag.a" -o app && ./app
