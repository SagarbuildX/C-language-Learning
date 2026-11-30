//sum of 2 number using function...

#include<stdio.h>

int sum(int a, int b);      //fun declaration

int main()
{
    int a, b;
    printf("Enter first number = ");
    scanf("%d",&a);

    printf("Enter second number = ");
    scanf("%d",&b);
    
    // fun calling 

    int s = sum(a,b);
    printf("sum = %d\n",s);


    return 0;
}

// fun defination

int sum (int a, int b)
{
    return a+b;
}