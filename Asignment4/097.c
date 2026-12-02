#include <stdio.h>

int main() {
    char str[100];
    char *ptr;
    int vowels = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    ptr = str;

    while (*ptr != '\0') {
        switch (*ptr) {
            case 'a':
            case 'e':
            case 'i':
            case 'o':
            case 'u':
            case 'A':
            case 'E':
            case 'I':
            case 'O':
            case 'U':
                vowels++;
                break;
        }
        ptr++;
    }

    printf("Total number of vowels: %d\n", vowels);

    return 0;
}
