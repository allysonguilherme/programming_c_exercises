#include <stdio.h>

int main(void) {
  printf("==== Factorial ====\n");
  printf("      n           n!\n");
  printf("----------------------------\n");

  int prev = 1;
  int n = 1;

  // I could use recursion!
  while (n <= 10) {
    prev = prev * n;
    printf("%7i     %7i\n", n, prev);
    n++;
  }

  return 0;
}
