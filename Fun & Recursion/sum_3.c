// Find the sum of even and odd numbers seperately from 1 to N....
#include<stdio.h>
int main()
{
    int n,sum=0;
    printf("Enter the number = ");
    scanf("%d",&n);
    for(int i=1;i<=n;i++)
    {
        
        sum = sum * n+2;
    }
    printf("Sum = %d\n",sum);

    return 0;
}