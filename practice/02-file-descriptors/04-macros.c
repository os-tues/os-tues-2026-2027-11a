#include <stdio.h>

#define SQUARE(a)                                                              \
  ({                                                                           \
    printf("example");                                                         \
    a *a;                                                                      \
  });

int result = 10;
int main(int argc, char *argv[]) {
  /* int result = printf("aaaa") * printf("aaaa"); */
  int result = SQUARE(printf("aaaa"));
  printf("%d\n", result);

  // scopes example
  /* printf("before before redef: %d\n", result); */
  /* int result = 9; */
  /* { */
  /*   printf("before redef: %d\n", result); */
  /*   int result = 8; */
  /*   printf("after redef: %d\n", result1); */
  /* } */
  return 0;
}
