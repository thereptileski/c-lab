#include <stdio.h>

int main(void) {
  int a[3] = { 1, 3, 9 };
  int *p = &a[1];


  printf("%d", *(p + 1));

  return 0;
}
