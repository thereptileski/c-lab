#include <stdio.h>
#include <stdint.h>

void plus_one(uint8_t *n) {
  *n = *n + 1;
  return;
}

int main (void) {
  // uint8_t value = 5; 
  // uint8_t i;
  //
  // for(i = 0; i < value; i++) {
  //   printf("index: %d, value %d, size: %zu bytes \n", i, value, sizeof value);
  // };
  //
  // uint8_t n = 250;
  // printf("n = %hhu \n", n);
  // printf("pointer n = %p \n", (void *)&n);
  // uint8_t result = plus_one(n);
  // printf("plus_one = %hhu \n", result);
  // printf("pointer plus_one = %p \n", (void *)&result);
  //
  // int int_value = 10;
  // int *p;
  // p = &int_value;
  // printf("pointer p = %p, pointer int_value = %p \n", (void *)p, (void *)&int_value);
  uint8_t i = 10;
  plus_one(&i);

  printf("i value = %hhu", i);
}
