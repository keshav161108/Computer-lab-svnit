#include<stdio.h>
int main(){
    char str[100];
    fgets(str,sizeof(str),stdin);
    char *p;
    p=str;
    int count =0,nospacecount=0;
    while(*p!='\0'&&*p!='\n'){
    //with spaces
    count++;
    if(*p!=' ') {
         nospacecount++;//withoutspaces
        }
      p++;
    }
    printf("The length of str including spaces =%d",count);
    printf("\nThe length of str excluding spaces =%d",nospacecount);
}