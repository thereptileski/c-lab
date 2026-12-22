#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    // int *p = malloc(sizeof(int));
    //  same as int *p = malloc(sizeof *p) as *p is int type

    // allocate memory space for 10 integers
    // int *p = malloc(sizeof(int) * 10);

    // The values range from 0 to 45, so I'll use uint8_t to save memory.
    // as uint8_t and char size is 8bits=1byte we can do malloc(1 * 10) which is basically
    // malloc(10) but for sake of learning i will keep the format below
    // whats event creazier we can do sizeof(char)
    uint8_t *p = malloc(sizeof(uint8_t) * 10);

    for (uint8_t i = 0; i < 10; i++) {
        p[i] = i * 5;
    }

    for (uint8_t i = 0; i < 10; i++) {
        printf("%hhu\n", p[i]);
    };
    // DONT FORGET TO BE FREE!
    free(p);
    return 0;
}
