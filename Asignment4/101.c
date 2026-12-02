#include <stdio.h>

int main() {
    FILE *p = fopen("101SVNITSTUDENT.DAT", "a");
    int n, i, roll;
    char name[50];
    float marks;

    printf("Enter number of students to append: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("\nEnter Roll No, Name and Total Marks for student %d:\n", i + 1);
        scanf("%d %s %f", &roll, name, &marks);
        fprintf(p, "%d %s %.2f\n", roll, name, marks);
    }

    printf("Data appended to SVNITSTUDENT.DAT\n");
    fclose(p);
    return 0;
}
