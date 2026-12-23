#include <stdio.h>

struct meteor {
  char *name;
  int size;
};

void change_size(struct meteor *m, int new_size) {
  m->size = new_size;
}

int main(void) {


  // antyhelion.name = "Antyhelion";
  // antyhelion.size = 12;

  struct meteor antyhelion = {.name = "Antyhelion", .size = 33};
  change_size(&antyhelion, 24);

  printf("Meteor name: %s \nMeteor size: %d\n", antyhelion.name, antyhelion.size);
  return 0;
}
