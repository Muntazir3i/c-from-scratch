#include "../include/my_strcat.h"
#include <stdio.h>
#include <string.h>

struct TestCase {
  char *initial;
  char *src;
  char *expected;
};

static int matches(const char *actual, const char *expected) {
  size_t len = strlen(expected);
  size_t i;

  for (i = 0; i <= len; i++) {
    if (actual[i] != expected[i]) {
      return 0;
    }
  }

  return 1;
}

int main(void) {
  char long_src[1025];
  char embedded_null[4] = {'a', '\0', 'b', '\0'};

  struct TestCase tests[] = {
      {"", "", ""},
      {"", "abc", "abc"},
      {"abc", "", "abc"},
      {"abc", "def", "abcdef"},
      {"hello ", "world", "hello world"},
      {"C from", " scratch!", "C from scratch!"},
      {"x", embedded_null, "xa"},
  };

  size_t total = sizeof(tests) / sizeof(tests[0]);
  size_t failures = 0;
  size_t i;

  // Fill long_src with 1024 characters and terminate it.
  for (i = 0; i < 1024; i++) {
    long_src[i] = 'x';
  }
  long_src[1024] = '\0';

  for (i = 0; i < total; i++) {
    char dest[2048];

    strcpy(dest, tests[i].initial);
    my_strcat(dest, tests[i].src);

    if (matches(dest, tests[i].expected)) {
      printf("PASS: appended \"%s\"\n", dest);
    } else {
      printf("FAIL: expected \"%s\", got \"%s\"\n", tests[i].expected, dest);
      failures++;
    }
  }

  // Long source: 1024 characters appended to a short destination.
  {
    char dest[2048];
    char expected[2048];

    strcpy(dest, "prefix:");
    strcpy(expected, "prefix:");
    strcat(expected, long_src);

    my_strcat(dest, long_src);

    if (matches(dest, expected)) {
      printf("PASS: appended 1024-char string\n");
    } else {
      printf("FAIL: 1024-char append\n");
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
