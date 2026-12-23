#include <stdio.h>
#include <stdint.h>

void *my_memcpy(void *dest, void *src, size_t byte_count){
  //convert void* to char*
  char *s = src, *d = dest;
  
  //dereference and copy them
  while(byte_count--){
    *d++ = *s++;
  }

  //return destination
  return dest;
}

int main(void){
  char s[] = "TEst";
  char t[5];

  my_memcpy(t, s, 5);

  printf("my_memcpy string test: %s \n", t);
  
  int a[] = {11, 22, 33};
  int b[3];

  my_memcpy(b, a, 3 * sizeof(int));

  printf("my_memcpy integer array test: %d \n", b[1]);

  struct animal {
    char *name;
    uint8_t legs_count;
  };

  struct animal dog = {.name="Ozzy", .legs_count=4};
  struct animal dog_copy;

  my_memcpy(&dog_copy, &dog, sizeof dog);

  printf("Dog: { .name=%s, legs_count=%d } \n", dog_copy.name, dog_copy.legs_count);
}
