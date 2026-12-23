#include <stdio.h>

int main(void) {
  FILE *fptr; 
  unsigned char c;

  fptr = fopen("binary_test.bin", "rb");

  while(fread(&c, sizeof(char), 1, fptr) > 0) {
    printf("%d\n", c);
  }
  
  fclose(fptr);

  return 0;
}
