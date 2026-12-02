#include <stdio.h>

int main() {
    FILE *p = fopen("102.txt", "r");
    char str[100];
    int chars = 0, words = 0, lines = 0, i;

    if (p == NULL) {
        printf("File not found!\n");
        return 1;
    }

    while (fgets(str, 100, p) != NULL) {
        lines++;
        for (i = 0; str[i] != '\0'; i++) {
            chars++;
            if (str[i] == ' ' || str[i] == '\n' || str[i] == '\t') {
                words++;
            }
        }
    }

    printf("Characters: %d\n", chars);
    printf("Words: %d\n", words);
    printf("Lines: %d\n", lines);

    fclose(p);
    return 0;
}
