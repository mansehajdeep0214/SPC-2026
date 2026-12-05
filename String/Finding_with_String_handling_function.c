
#include <stdio.h>
#include <string.h>

int main() {
    char str[] = "HelloWorld";
    char ch = 'o';

    char* result = strchr(str, ch);

    if (result != NULL) {
        printf("'%c' found at index %d\n", ch, (int)(result - str));
    }
    else {
        printf("Character not found");
    }

    return 0;
}
