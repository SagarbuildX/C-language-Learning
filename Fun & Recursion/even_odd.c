// Check whether a number is even or odd using functions....
#include<stdio.h>
void check(int a);      // Function declaration...
int main()
{
    int a;
    printf("Enter the number = ");
    scanf("%d",&a);

    check(a);       // Function calling....
    return 0;
}

void check(int a)       //Function defination.....
{
     if(a%2==0)
    {
        printf("Even number");
    }
    else
    {
        printf("Odd number");
    }
    
}
