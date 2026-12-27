// strol converts string to a long
#include <stdio.h>
#include <stdlib.h>

int main(void){
  char s[] = "2147483647";
  long l;

  l = strtol(s, NULL, 10);

  printf("String as long %ld", l);
}
