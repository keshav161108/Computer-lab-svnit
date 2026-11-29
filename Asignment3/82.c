#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    int i = 0, words = 1, characters = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    while (str[i] != '\0' && str[i] != '\n') {
        characters++;
        if (str[i] == ' ' && str[i + 1] != ' ' && str[i + 1] != '\0') {
            words++;
        }
        i++;
    }

    printf("Total characters: %d\n", characters);
    printf("Total words: %d\n", words);
    return 0;
}
