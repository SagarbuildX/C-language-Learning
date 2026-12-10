// fibonacci series using functions......

#include<stdio.h>
int Fibo(int n);        // fun declaration.....
int main()
{
    int n;
    
    printf("Enter the terms = ");
    scanf("%d",&n);
    
    Fibo(n);        // fun calling......
    return 0;
}
int Fibo(int n)     // fun defination.....
{
    int i ,first = 0, second = 1, next;
    for (i=1;i<=n;i++)
    {
        printf(" %d ",first);
        next = first + second;
        first = second;
        second = next;

    }
}