#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

int main(void) {
  // allocate space for 20 floats
  float *p = malloc(sizeof(float) * 20);

  // assign fractional values 0.0-1.0
  for (uint8_t i = 0; i < 20; i++) {
    p[i] = i / 40.0;
  };
  // wait, now I actually want make this an array of 40 elements!
  float *new_p = realloc(p, sizeof(float) * 40);

  // check to see if we successfully reallocated
  if (new_p == NULL) {
    printf("Error reallocating\n"); // TODO: find out what are the steps in real
                                    // apps in case of this error
  }

  // if we did, just reasign p
  p = new_p;

  // assign new elements values in the range 1.0-2.0
  for (uint8_t i = 20; i < 40; i++) {
    p[i] = 1.0 + (i - 20) / 20.0;
  }

  // print all values
  for (uint8_t i = 0; i < 40; i++) {
    printf("%f\n", p[i]);
  }

  // free the space, new_p was copied to a p so they both have the same value;
  // they both point to the same chunk of memory and there is only one chunk. So
  // when i free i could actually free either of them for the same effect
  free(p);

  return 0;
}
