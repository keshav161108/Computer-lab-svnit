#include<stdio.h>
int main(){
    char ch[50],chcpy[100],temp;
    printf("Enter the string");
   gets(ch);
   int i=0,j=0;
   while(ch[i]!='\0'){
    
    chcpy[j]=ch[i];
    
    i++;
    j++;

   }
   chcpy[j]='\0';
printf("\nCopied string\n");
   puts(chcpy);

}