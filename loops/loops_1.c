#include <stdio.h>

int main(void) {
  printf("====Table of Squares====\n");
  printf("  n        n²\n");
  for (int i = 1; i <= 10; i++) {
    printf("%3i      %3i\n", i, i * i);
  }

  return 0;
}
