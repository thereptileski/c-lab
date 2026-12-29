#include <stdio.h>
#include <stdlib.h>

int main(void){
  char *s = "3789442";
  // char *s = "3789x442";  // badchar case
  char *badchar;
  // Convert string s, a number in base 10, to an unsigned long int.
  // NULL means we don't care to learn about any error information.
  
  unsigned long int x = strtoul(s, &badchar, 10);

  // handle error
  if(*badchar == '\0'){
    printf("Success! %lu\n", x);
  }else {
    printf("Partial convertion: %lu\n", x);
    printf("Invalid character %c\n", *badchar);
  }
  return 0;
}
