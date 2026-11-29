#include<stdio.h>
int main(){
    int a[10]={10,9,8,7,6,5,4,3,2,1};
    int n=10;
    int temp;
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-1;j++){
            if(a[j]>a[j+1]){
               temp=a[j];
               a[j]=a[j+1];
               a[j+1]=temp;
            }
        }
    }
    printf("The sorted array is");
    for(int i=0;i<n;i++)
        printf("%d ",a[i]);
    }
    
    
