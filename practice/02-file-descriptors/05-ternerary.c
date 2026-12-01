#include <stdio.h>

int main(int argc, char *argv[]) {
  int a = 5, b = 3;
  /* int result; */
  /* if (a > b) { */
  /*   result = a + b; */
  /* } else { */
  /*   result = a * b; */
  /* } */

  int result = (a < b) ? a + b : a * b;
  printf("result: %d\n", result);
  return 0;
}
