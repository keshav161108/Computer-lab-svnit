#include<stdio.h>
#include<stdlib.h>

int main()
{
    int r1, c1, r2, c2;

    printf("Enter the number of rows and columns of matrix 1: ");
    scanf("%d%d", &r1, &c1);

    printf("Enter the number of rows and columns of matrix 2: ");
    scanf("%d%d", &r2, &c2);

    if(c1 != r2)
    {
        printf("Multiplication not possible");
    }
    else
    {
        // Dynamic memory allocation for matrix 1
        int (*p)[c1] = malloc(r1 * sizeof(*p));

        // Dynamic memory allocation for matrix 2
        int (*q)[c2] = malloc(r2 * sizeof(*q));

        // Dynamic memory allocation for result matrix
        int (*r)[c2] = malloc(r1 * sizeof(*r));

        printf("Enter the elements of matrix 1:\n");

        for(int i = 0; i < r1; i++)
        {
            for(int j = 0; j < c1; j++)
            {
                scanf("%d", (*(p+i)+j));
            }
        }

        printf("Enter the elements of matrix 2:\n");

        for(int i = 0; i < r2; i++)
        {
            for(int j = 0; j < c2; j++)
            {
                scanf("%d", (*(q+i)+j));
            }
        }

        // Matrix multiplication
        for(int i = 0; i < r1; i++)
        {
            for(int j = 0; j < c2; j++)
            {
                *(*(r+i)+j) = 0;

                for(int k = 0; k < c1; k++)
                {
                    *(*(r+i)+j) = *(*(r+i)+j)
                    + (*(*(p+i)+k)) * (*(*(q+k)+j));
                }
            }
        }

        printf("The multiplied matrix is:\n");

        for(int i = 0; i < r1; i++)
        {
            for(int j = 0; j < c2; j++)
            {
                printf("%d\t", *(*(r+i)+j));
            }
            printf("\n");
        }

        // Free dynamically allocated memory
        free(p);
        free(q);
        free(r);
    }

    return 0;
}