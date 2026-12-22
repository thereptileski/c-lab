#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

struct animal {
    char *name;
    uint8_t legs_count;
};

int compare_animal_by_legs_count(const void *el1, const void *el2) {
    const struct animal *animal1 = el1;
    const struct animal *animal2 = el2;

    if (animal1->legs_count > animal2->legs_count)
        return 1;
    return -1;
}

int main(void) {

    auto struct animal a[4] = {{.name = "Dog", .legs_count = 4},
                               {.name = "Centipele", .legs_count = 8},
                               {.name = "Spider", .legs_count = 6},
                               {.name = "Human", .legs_count = 2}};

    qsort(a, 4, sizeof(struct animal), compare_animal_by_legs_count);
    printf("Least legs have: {%s, %d}", a[0].name, a[0].legs_count);
}
