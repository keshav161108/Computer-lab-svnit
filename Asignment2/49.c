#include<stdio.h>
#include<limits.h>
int main(){
    int a[5]={5,4,3,2,1};
    int n=5,temp;
    for(int i=0;i<n-1;i++){
        int min=INT_MAX;
        int mindx=-1;
        for(int j=i;j<=n-1;j++){
            if(min>a[j]){
                min=a[j];
                mindx =j;
            }
        }
        temp=a[mindx];
        a[mindx]=a[i];
        a[i]=temp;
    }
    printf("The sorted array");
    for(int i=0;i<n;i++){
        printf("%d ",a[i]);
    }

}