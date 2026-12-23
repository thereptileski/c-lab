#include <stdio.h>
#include <stdlib.h>

int sum(int a, int b) {
 return a + b;
}

int main (int argc, char** argv) {

  printf("argv = %d \n", argc);
  
printf("arv[2] = %s \n", argv[2]);

  int x = sum(5,5);
  printf("sum = %d", x);

  return EXIT_SUCCESS;
}
