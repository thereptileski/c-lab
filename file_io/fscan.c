#include <stdio.h>

int main(void) {
  FILE *fptr;
  char name[512];\
  float length;
  int mass;

  fptr = fopen("whales.txt", "r");

  while(fscanf(fptr, "%s %f %d", name, &length, &mass) != EOF) {
    printf("%s whale: %d tonnes, %.1f length\n", name, mass, length);
  }

  fclose(fptr);

  return 0;
}
