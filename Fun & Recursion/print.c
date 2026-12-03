// Print numbers form 1 to N using functions...
#include<stdio.h>
void print(int n);      //function declaration
int main()
{
    int a;
    printf("Enter the number = ");
    scanf("%d",&a);
    print(a);       // function calling
    return 0;
}
void print(int n)       // function defination
{
    int i;
    for(i=1;i<=n;i++)
    {
        printf("%d\n",i); 
    }
}
