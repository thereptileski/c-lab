#include <stdio.h>
// equivalent to my_strlen(char s[]);
int my_strlen(char *s) {
    // start scanning from the beginning of the string
    char *p = s;

    // scan until we found the NUL character which flags the end of the string
    while (*p != '\0') {
        p++;
    }

    // return the difference which is the real length of string (count of chars)
    return p - s;
}

int main(void) {
    char s[] = "Antelopes";
    char *t = "Wombats";

    printf("%d\n", my_strlen("Playful penguins"));
    printf("%d\n", my_strlen(s));
    printf("%d\n", my_strlen(t));
};
