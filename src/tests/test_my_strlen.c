#include "../include/my_strlen.h"
#include <stdio.h>

struct TestCase {
  char *input;
  size_t expected;
};

int main(void) {
  char long_string[1025];
  char embedded_null[4] = {'a', '\0', 'b', '\0'};

  struct TestCase tests[] = {
      {"", 0},
      {"a", 1},
      {"hello", 5},
      {"hello world", 11},
      {"C from scratch!", 15},
      {embedded_null, 1},
      {long_string, 1024},
  };

  size_t total = sizeof(tests) / sizeof(tests[0]);
  size_t failures = 0;
  size_t i;

  // Fill long_string with 1024 characters and terminate it.
  for (i = 0; i < 1024; i++) {
    long_string[i] = 'x';
  }
  long_string[1024] = '\0';

  for (i = 0; i < total; i++) {
    size_t actual = myStrlen(tests[i].input);

    if (actual == tests[i].expected) {
      printf("PASS: length %zu\n", actual);
    } else {
      printf("FAIL: expected %zu, got %zu\n", tests[i].expected, actual);
      failures++;
    }
  }

  if (failures == 0) {
    printf("\nAll tests passed.\n");
    return 0;
  }

  printf("\n%zu test(s) failed.\n", failures);
  return 1;
}
