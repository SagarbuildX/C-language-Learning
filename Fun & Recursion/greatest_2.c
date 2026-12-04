// Find the greatest of three number...
#include<stdio.h>
void check(int a, int b, int c);
int main()
{
    int a,b,c;

    printf("Enter the value of a = ");
    scanf("%d",&a);
    
    printf("Enter the value of b = ");
    scanf("%d",&b);
    
    printf("Enter the value of c = ");
    scanf("%d",&c);

    check(a,b,c);
    return 0;
}

void check(int a,int b, int c)
{
    if(a>b && a>c)
    {
        printf("a is largest");
    }
    else if(b>a && b>c)
    {
        printf("b is largest");
    }
    else if (c>a && c>b)
    {
        printf("c is largest");
    }
    else
    {
        printf("Equal");
    }
}