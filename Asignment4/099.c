#include <stdio.h>

int main() {
    FILE *p = fopen("099.txt", "r");
    char str[100];
    int vowels = 0, i;

    if (p == NULL) {
        printf("File not found!\n");
        return 1;
    }

    while (fgets(str, 100, p) != NULL) {
        printf("%s", str);
        for (i = 0; str[i] != '\0'; i++) {
            switch (str[i]) {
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
        }
    }

    printf("\nTotal Vowels: %d\n", vowels);
    fclose(p);
    return 0;
}
