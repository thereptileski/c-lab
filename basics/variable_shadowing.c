#include <stdint.h>
#include <stdio.h>

int main(void){
  uint8_t i = 10;
  char c = 'V';

  {
    uint8_t i = 8;
    char c = 'T';

    printf("In scope i = %hhu, c = %c \n", i , c);
  }
  printf("default i = %hhu, c = %c", i , c);
}

// prints:
// In scope i = 8, c = T
// default i = 10, c = V
