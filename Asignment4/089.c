#include<stdio.h>
int main(){
    int a[10],b[10];
    printf("Enter the array elements");
    for(int i=0;i<10;i++){
        scanf("%d",&a[i]);
    }
    int *p;
    int *q;

    p=a;
    q=b;
    int i=0,j=9;
    while(j>=0){
    *(q+i)=*(p+j);
    i++;
    j--;
    }
    printf("\nReverse arrat\n");
    for(int i=0;i<10;i++){
        printf("%d ",b[i]);
    }
    
}