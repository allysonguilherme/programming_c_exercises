#include <stdio.h>

int main(void) {
  printf("==== Triangular Numbers ====\n");
  printf("   n     triangular\n");
  printf("----------------------------\n");

  for (int i = 5; i <= 50; i += 5) {
    printf("%4i      %4i\n", i, i * (i + 1) / 2);
  }

  return 0;
}
