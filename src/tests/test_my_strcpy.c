#include "../include/my_strcpy.h"
#include <stdio.h>
#include <string.h>

struct TestCase {
  char *input;
  char *expected;
};

int main(void) {
  char long_string[1025];
  char embedded_null[4] = {'a', '\0', 'b', '\0'};

  struct TestCase tests[] = {
      {"", ""},
      {"a", "a"},
      {"hello", "hello"},
      {"hello world", "hello world"},
      {"C from scratch!", "C from scratch!"},
      {embedded_null, "a"},
      {long_string, long_string},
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
    char dest[1025];
    size_t expected_len = strlen(tests[i].expected);
    char *result = myStrcpy(tests[i].input, dest);
    int passed = (result == dest);
    size_t j;

    for (j = 0; j <= expected_len; j++) {
      if (dest[j] != tests[i].expected[j]) {
        passed = 0;
        break;
      }
    }

    if (passed) {
      printf("PASS: copied \"%s\"\n", dest);
    } else {
      printf("FAIL: expected \"%s\", got \"%s\"\n", tests[i].expected, dest);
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
