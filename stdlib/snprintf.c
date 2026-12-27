#include <stdio.h>

int main(void){
  char s[10];
  float pi = 3.14159;

  // convert f to string, storing in "s", writing at most 10
  // characters including the NUL terminator
  snprintf(s, 10, "%f", pi);

  printf("String value: %s", s);
}
