#include<stdio.h>
#include<string.h>
int main(){
    char str[100],strc[100];
    printf("Enter the string you want to reverse");
    fgets(str,sizeof(str),stdin);
    char *p=str;
    char *q=strc;
int i=0;
while(*p!='\0'&&*p!='\n'){
    i++;
    p++;
}
p=str;
int j=i-1;
int k=0;
while(j>=0){
    *(q+k)=*(p+j);
    k++;
    j--;
}
*(q+k)='\0';
puts("The revrsed string is ");
puts(strc);


}