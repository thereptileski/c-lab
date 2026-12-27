// atoi casts string to integer
#include <stdio.h>
#include <stdlib.h>

int main(void){
  char *s = "1337";
  int i;

  i = atoi(s);
  printf("String as int: %d", i);
}
