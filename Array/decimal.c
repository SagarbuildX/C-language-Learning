// Write a pg to convert a number from Decimal to Binary..
#include<stdio.h>
int main()
{
    int n,i=0,j, bin[32];
    printf("Enter the number = ");
    scanf("%d",&n);

    if (n==0)
    bin[i++] = 0;
    while (n>0)
    {
        bin[i++] = n%2;
        n/=2;
    }

    printf("Binary = ");
    
    for (j=i-1;j>=0;j--)
    {
        printf(" %d ",bin[j]);
        
    }

    return 0;

}