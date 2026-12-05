
#include <stdio.h>
#include <string.h>

int main() {
    char str[] = "Hello World";
    char ch = 'o';
    int i, found = 0;

    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] == ch) {
            found++;
        }
    }

    if (found > 0) {
        printf("Character '%c' found %d times", ch, found);
    }
    else {
        printf("Character not found");
    }

    return 0;
}
