#include <stdio.h>
#include <stdlib.h>

//structure we will sort
struct animal {
  char *name;
  int legs_count;
};

int compare_by_legs_count(const void *elem1, const void *elem2){
  const struct animal *animal1 = elem1;
  const struct animal *animal2 = elem2;
  
  if(animal1->legs_count > animal2->legs_count){
    return 1;
  }
  
  if(animal1->legs_count < animal2->legs_count){
    return -1;
  }

  return 0;
}

int main(void){
  //array of animals
  struct animal a[4] = {
    {.name="Dog", .legs_count=4},
    {.name="Cat", .legs_count=4},
    {.name="Firefly", .legs_count=6},
    {.name="Human", .legs_count=2}
  };

  qsort(a,4, sizeof(struct animal), compare_by_legs_count);

  printf("Least legs have: {.name=%s, .legs_count=%d } \n", a[0].name, a[0].legs_count);

  return 0;
}
