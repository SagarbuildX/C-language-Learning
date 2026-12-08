// Divide 2 numbers using function....

#include<stdio.h>
void divide(int a, int b);
int main()
{
    int a,b;
    printf("Enter the value of a = ");
    scanf("%d",&a);
    
    printf("Enter the value of b = ");
    scanf("%d",&b);

   divide(a,b);
    return 0;
}

void divide(int a, int b)
{
    printf("Answer is = %d",(a/b));
}