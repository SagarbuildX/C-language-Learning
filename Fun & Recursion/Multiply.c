// Multiply 2 no using functions

#include<stdio.h>
int multiply(int a , int b);
int main()
{
    int a,b,product;
    
    printf("Enter the value of a = ");
    scanf("%d",&a);
    
    printf("Enter the value of b = ");
    scanf("%d",&b);

    product=multiply(a,b);
    printf("Ans is = %d",product);
    return 0;
}

int multiply(int a , int b)
{
   return(a*b);

}