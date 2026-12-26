#include <stdio.h>
#include <stdlib.h>

// Read line of arbitrary size from file
//
// returns a pointer to the line
// returns NULL on EOF or error
// keeps the newline
char *read_line(FILE *fp) {
  int offset = 0;   // index next char goes to the buffer
  int bufsize = 4;  // prefebably power of 2 initial size
  char *buf;        // The buffer
  int c;            // the character we read in

  buf = malloc(bufsize); // allocate initial buffer

  if(buf == NULL){ // error check
    return NULL;
  }

  // main loop - read until newline or EOF
  while(c = fgetc(fp), c != EOF && c != '\n'){

    //printf("offset: %d, bufsize: %d, c = %c, ascii = %d\n", offset, bufsize, c, c);

    // check if we're out of room in the buffer accounting
    // for the extra byte for the NUL terminator
    // NUL terminator is something we have to add at the end of the string "\0"
    // thats why we need to -1 from buffer
    if (offset == bufsize - 1){
      // double the bufsize = 2x more space
      bufsize *= 2;
      // realloc more space for buf;
      char *new_buf = realloc(buf, bufsize);
      // check if reallocation was successgully
      if(new_buf == NULL){
        //free buf and then return NULL as desc in line 7
        return NULL;
      }

      // successfull realloc
      buf = new_buf;

    }
    // buf[offset] is like buf[i] so we are allocating char 
    // under the index of
    buf[offset++] = c; // add the byte onto the buffer
  }
  // handle EOF
  if(c == EOF && offset == 0){
    free(buf);
    return NULL;
  }

  // shrink to fit - doing this to shrink the allocated memory size
  // for example we have 29 characters but we allocated a 32 bytes
  // in that case its a good practice to shrink the 2 bytes. Why only 2 ?
  // We are using bufsize -1 so we still have a space for a nul ternimator
  // so offset = 29, bufsize = 32; we know the offset will be incre
  // mented in line 65 so we have to shrink the memomory to fit it.
  if(offset < bufsize -1){
    char *new_buf = realloc(buf, offset + 1); // +1 - we are making a space for nul terminator
    if(new_buf == NULL){
      free(buf);
      return NULL;
    }
    buf = new_buf;
  }
  // add the nul terminator at the end of *char(string)
  buf[offset++] = '\0';
  return buf;
}

int main(void) {
  FILE *fp = fopen("data/quote.txt", "r");
  char *line;

  // line = read_line(fp);
  // printf("Line: %s\n", line);
  while((line = read_line(fp)) != NULL ){
    printf("line: %s\n", line);
    free(line);
  }

  fclose(fp);
  return 0;
}

// Prints:
// line: A wise man can learn more from
// line: a foolish question than a fool
// line: can learn from a wise answer.
// line:                   --Bruce Lee
