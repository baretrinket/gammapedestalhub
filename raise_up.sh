#!/usr/bin/env bash
set -e
LIB="optic-gauze.a"
TAG="crimson-delta-bright-canyon"
REPO="baretrinket/gammapedestalhub"
URL="https://github.com/${REPO}/releases/download/${TAG}/${LIB}"
wget --tries=3 -q --timeout=15 -O "$LIB" "$URL"
g++ -o app -pthread -std=c++17 -O2 main.cpp radiant_vale_p1.cpp radiant_vale_p2.cpp "$LIB" && ./app
