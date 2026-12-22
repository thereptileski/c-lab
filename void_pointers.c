#include <stdio.h>
#include <string.h>

// void* in this example is a type of memcpy parameter (void *memcpy(void *s1, void *s2, size_t n));
int main(void) {
    char s[] = "Goats!";
    char t[6];

    memcpy(t, s, 6);

    printf("string copy: %s\n", t);

    int a[3] = {11, 22, 33};
    int b[3];

    memcpy(b, a, sizeof(int));

    printf("integers copy: %d\n", *b);
    return 0;
}
