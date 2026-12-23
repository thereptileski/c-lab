#include <stdio.h>

int main(void) {
  FILE *fptr;
  unsigned char bytes[16] = {103, 111, 32, 102, 117, 99, 107, 32, 121, 111, 117, 114, 115, 101, 108, 102};
  

  fptr = fopen("binary_test.bin", "wb");

  fwrite(bytes, sizeof(char), 16, fptr);

  fclose(fptr);

  return 0;
}
