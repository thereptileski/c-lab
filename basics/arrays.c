#include <stdio.h>
#include <stdint.h>

int main (void) {
  int i;
  float f[4]; // declate array of 4 floats
  
  f[0] = 0.123;
  f[1] = 1.24;
  f[2] = 2.69;
  f[3] = 3.77;

  for(i = 0; i < 4; i++) {
    printf("f[%d] = %f \n", i, f[i]);
  }

  printf("size of f = %zu \n", sizeof f / sizeof(int));

  uint8_t a[3] = { 1, 5, 16 };
  int j;
  for(j = 0; j < 3; j++) {
    printf("a[%d] = %hhu \n", j, a[j]);
  }
}
