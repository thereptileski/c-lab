#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int *p = calloc(10, sizeof(int));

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
