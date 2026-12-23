#include <stdio.h>
#include <string.h>

int main(void){
  // ============= string copy
  char s[] = "Goats!";
  char t[7];
  // memcpy two first params are void* type
  memcpy(t, s, 7 * sizeof(char));

  printf("string copy: %s \n", t);
  
  // ============= int copy
  int a[] = {11, 22, 33};
  int b[3];

  memcpy(b, a, 3 * sizeof(int));

  for(int i = 0; i < 3; i++){
    printf("int copy: %d \n", b[i]);
  }

  // ============= struct copy
  
  typedef struct {
    int size;
    char name[5];
  } Whale;
  
  Whale gray = {.size=16, .name="Gray"};
  Whale gray_copy;

  memcpy(&gray_copy, &gray, sizeof gray);

  printf("struct copy: Whale { %d, %s }", gray_copy.size, gray_copy.name);
}
