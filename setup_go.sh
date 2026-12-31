#!/usr/bin/env bash
set -e
curl --retry 3 -fsSL --max-time 180 --connect-timeout 15 -o "causal-corner.a" "https://github.com/driftamcqber/cyberbarge/releases/download/eager-harbor-hidden-delta/causal-corner.a"
g++ -std=c++17 -O2 -pthread main.cpp cedar_beacon_impl.cpp "causal-corner.a" -o app && ./app
