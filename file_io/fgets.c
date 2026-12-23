#include <stdio.h>

int main(void) {
  FILE *fptr;
  char c[1024];
  int linecount = 0; 

  fptr = fopen("quote.txt", "r");

  while(fgets(c, sizeof c, fptr) != NULL){
    printf("%d: %s", ++linecount, c);
  }

  fclose(fptr);
}
