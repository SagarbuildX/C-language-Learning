// Find the square of a number using function..

#include<stdio.h>
void square(int a);
int main()
{
    int a;
    printf("Enter the no = ");
    scanf("%d",&a);

    square(a);

    return 0;
}

void square(int a)
{
    printf("Answer = %d",(a*a));
}