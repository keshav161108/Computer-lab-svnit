#include<stdio.h>

struct book
{
    char name[50];
    char author[50];
    float price;
};

void read(struct book *b)
{
    printf("Enter book name: ");
    fgets(b->name,50,stdin);

    printf("Enter author name: ");
    fgets(b->author,50,stdin);

    printf("Enter price: ");
    scanf("%f",&b->price);
}

void display(struct book *b)
{
    printf("\nBook Information\n");
    printf("Book Name: %s",b->name);
    printf("Author Name: %s",b->author);
    printf("Price: %.2f\n",b->price);
}

int main()
{
    struct book b;

    read(&b);
    display(&b);

    return 0;
}