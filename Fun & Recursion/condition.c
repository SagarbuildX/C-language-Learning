// Check whether a number is positive,negative or zero.....
#include<stdio.h>
void condition(int a);
int main()
{
     int a;
     printf("Enter a number = ");
     if (scanf("%d",&a)==1)
     {
     condition(a);
     }
     else
     {
        printf("Enter no only");
     }
     return 0;
}
void condition(int a)
{
    if(a>0)
    {
        printf("positive value");
    }
    else if(a==0)
    {
        printf("Zero");
    }
    else
    {
        printf("Negative no");
    }   
}

