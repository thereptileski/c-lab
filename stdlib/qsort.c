#include <stdio.h>

//structure we will sort
struct animal {
  char *name;
  int legs_count;
};

int compare(const void *elem1, const void *elem2){
  printf("elem1: %d, elem2: %d", elem1, elem2);
}

int main(void){
  //array of animals
  struct animal a[4] = {
    {.name="Dog", .legs_count=4},
    {.name="Cat", .legs_count=4},
    {.name="Firefly", .legs_count=6},
    {.name="Cow", .legs_count=4}
  };

  printf("Firefly: {.name=%s, .legs_count=%d } \n", a[2].name, a[2].legs_count);
}
