#!/usr/bin/env bash
set -e
gcc -fsanitize=address -o /tmp/array_test /workspace/array.c 2>&1
/tmp/array_test
echo "TESTS PASSED"
