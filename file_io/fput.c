#include <stdio.h>

int main(void) {
  FILE *fptr;
  int x = 32;

  fptr = fopen("fput_output.txt", "w");

  fputc('B', fptr);
  fputc('\n', fptr);
  fprintf(fptr, "x = %d \n", x);
  fputs("Hello world!\n", fptr);

  fclose(fptr);

  return 0;
}
