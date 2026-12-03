// Reverse a number using function...
#include<stdio.h>
void reverse(int n);
int main()
{
    int a;

    printf("Enter the number = ");
    scanf("%d",&a);

    reverse(a);

    return 0;
}

void reverse(int n)
{
    int rem, rev=0;
    for(; n>0; n=n/10)
    {
        rem = n%10;
        rev = rev*10 + rem;
    }

    printf("Reverse = %d",rev);
}