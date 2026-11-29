#include <stdio.h>

int main() {
    char str1[100],str2[100];
    printf("Enter string one");

    fgets(str1,sizeof(str1),stdin);
    printf("Enter string two");
    fgets(str2,sizeof(str2),stdin);
    int i = 0, j = 0;
    while (str1[i] != '\0') {
        i++;}
    while (str2[j] != '\0'&&str2[j]!='\n') {
        str1[i] = str2[j];
        i++;
        j++;
    }
    str1[i] = '\0';

    printf("Concatenated String: %s\n", str1);

    return 0;
}
