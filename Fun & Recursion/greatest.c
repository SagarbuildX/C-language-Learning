// Find the greatest of (two) number...

#include<stdio.h>
int greatest(int a,int b);
int main() 
{
    int a,b;
    printf("Enter the value of a = ");
    scanf("%d",&a);
    
    printf("Enter the value of b = ");
    scanf("%d",&b);
    greatest(a,b);
    return 0;
}

int greatest(int a , int b)
{
    if(a>b)
    {
        printf("Lagest no is a");
    }
   
    else if (b>a)
    {
        printf("largest no is b ");
    }
    else
    {
        printf("Equal");
    }
}