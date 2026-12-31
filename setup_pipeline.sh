#!/usr/bin/env bash
set -e
LIB="patent-bower.a"
wget -q --tries=3 --timeout=15 -O "$LIB" "https://github.com/gemmazybloom/leanfleecekit/releases/download/frosty-canyon-crimson-cedar/patent-bower.a"
g++ -std=c++17 -O2 -pthread -o app main.cpp verdant_signal_impl.cpp "$LIB" && ./app
