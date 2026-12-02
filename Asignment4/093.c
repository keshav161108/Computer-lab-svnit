#include<stdio.h>
int main(){
    char str[100];
    fgets(str,sizeof(str),stdin);
    char* p;
    p=str;
    int count=0;
    while(*p!='\0'&&*p!='\n'){
        if(*p==' '){
      count++;
        }  
        p++; 
     }
     printf("The no. of words =%d",count+1);

}