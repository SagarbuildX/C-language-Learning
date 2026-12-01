// Subtract 2 numbers using functions 

#include<stdio.h>

int subtract(int a, int b);
int main()
{
    int a,b,sub;
    printf("Enter the value of a = ");
    scanf("%d",&a);
    
    printf("Enter the value of b = ");
    scanf("%d",&b);

    sub=subtract(a,b);
    printf("Ans is = %d",sub);

    return 0;
}

int subtract(int a, int b)
{
    return(a-b);
}


