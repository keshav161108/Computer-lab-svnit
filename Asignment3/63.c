#include<stdio.h>
void swap(int* x, int* y){
    int temp;
    temp = *x; // temp = 2
    *x = *y; // a = 9
    *y = temp; // *y = 2 -> b = 2;
    return;
}
int main(){
    int a = 2;
    int b = 9;
    printf("The value of a before swap is %d\n",a);
    printf("The value of b before swap is %d",b);
    swap(&a,&b);
    printf("The value of a after swap is %d\n",a);
    printf("The value of b after swap is %d",b);
    return 0;
}