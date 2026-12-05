// Find the CUBE of a number using functions..

#include<stdio.h>

void cube(int a);
int main()

{
    int a;
    printf("Enter the number = ");
    scanf("%d",&a);

    cube(a);
    return 0;
}

void cube(int a)
{
    printf("Answer is = %d",(a*a*a));
}