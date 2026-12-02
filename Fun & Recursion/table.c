// Print multiplication table of a number(n) using function...

#include<stdio.h>
void table(int n);
int main()
{
    int a;
    printf("Enter the value of N = ");
    scanf("%d",&a);

    table(a);

    return 0;
}

void table(int n)
{
    int i;
    for(i=1;i<=10;i++)
    {
        printf("%d\n",n*i);
    }
}
