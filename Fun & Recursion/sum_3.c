// Print sum of first N natural no using fuunctions...
#include<stdio.h>
int sum(int n);     // function declaration
int main()
{
    int a;
    printf("Enter the value of N = ");
    scanf("%d",&a);

    sum(a);     //funuction calling
    return 0;
}

int sum(int n)      //function defination
{
    int i,sum=0;
    for(i=1;i<=n;i++)
    {
        sum = sum+i;
    }
    printf("%d\n",sum);
}
