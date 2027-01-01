#!/bin/sh
# Build and run the host test for the latest version. Needs only a C++ compiler.
set -eu
cd "$(dirname "$0")/.."
build=$(mktemp -d)
trap 'rm -rf "$build"' EXIT
# The stub directory holds a glut.h that must win over V2.2/include/glut.h.
cp tests/stubs/glut.h V2.2/src/Map.cpp V2.2/src/Robot.cpp V2.2/include/Map.h V2.2/include/Robot.h \
   V2.2/include/Camera.h V2.2/include/Block.h V2.2/include/Skybox.h V2.2/include/SOIL.h "$build"
"${CXX:-c++}" -std=c++14 -w -I"$build" -Itests/stubs \
   tests/frame_allocations_test.cpp "$build/Map.cpp" "$build/Robot.cpp" -o "$build/test"
"$build/test"
