#include <stdio.h>

int main () {
  FILE *file;
  int c; // char but because of EOF we are using a int type
  
  file = fopen("file.test.txt", "r");

  while((c = getc(file)) != EOF) {
    printf("%c", c);
  }

  fclose(file);
  return 0;
}
