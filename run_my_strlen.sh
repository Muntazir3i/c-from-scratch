#!/bin/bash

# Compile the test file and the custom myStrlen implementation
gcc src/tests/test_my_strlen.c src/strings/strlen/my_strlen.c -o test_my_strlen

# Run the compiled executable
./test_my_strlen
