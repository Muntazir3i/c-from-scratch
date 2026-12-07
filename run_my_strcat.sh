#!/bin/bash

# Compile the test file and the custom my_strcat implementation
gcc src/tests/test_my_strcat.c src/strings/strcat/my_strcat.c -o test_runner

# Run the compiled executable
./test_runner
