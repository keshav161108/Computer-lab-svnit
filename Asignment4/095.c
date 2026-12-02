#include<stdio.h>
struct employee{
    int employee_number;
    char employeename[50];
    int basicsalary;
};
int main(){
struct employee s[50];
struct employee *p=s;
printf("Enter the no. of employee details to feed");
int n;
scanf("%d",&n);
for(int i=0;i<n;i++){
    printf("\nEnter the employee details");
    printf("\nEnter employee no.");
    scanf("%d",&(p+i)->employee_number);
    getchar();
    printf("\nEnter the employee name ");
     fgets((p+i)->employeename, 50, stdin);
      printf("\nEnter the basicsalary.");
    scanf("%d",&(p+i)->basicsalary);

}
 for(int i = 0; i < n; i++)
    {
        printf("\nemployee no. = %d", (p+i)->employee_number);
    
        printf("\nName = %s", (p+i)->employeename);
        printf("baic salary = %d\n", (p+i)->basicsalary);
    }

}