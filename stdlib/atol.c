#include <stdio.h>
#include <stdlib.h>

int main(void){
  char *s = "2147483647";
  long l;

  l = atol(s);

  printf("Long as string %ld", l);
}
