// Write a pg to find whether a number is Armstrong or not....

#include<stdio.h>
int main()
{
    int n , temp,r,digits=0,t,i,p;
    int sum = 0;
    printf("Enter the number = ");
    scanf("%d",&n);

    for (t=n;t>0;t/=10)
        digits++;

    temp = n;
    while (temp > 0)
    {
        r =temp %10;
        p =1;
        for (i = 0;i<digits;i++)
            p*=r;

            sum += p;
            temp /= 10;

    }
    if(sum == n)
    {
        printf("%d is an Armstrong no.\n",n);
    }
    else
    {
        printf("%d is not an Armstrong no.\n",n);

    }

    return 0;
}