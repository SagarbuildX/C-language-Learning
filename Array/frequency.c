// Write a programe to find the frequency of a given number in the array....

#include<stdio.h>
int main()
{
    int a[100],n,i,num,count=0;

    printf("Enter the size of the array = ");
    scanf("%d",&n);

    printf("Enter elements = \n");
    
    for (i=0;i<n;i++)
    scanf("%d",&a[i]);
    printf("Enter number to find the frequency = ");
    scanf("%d",&num);

    for(i=0;i<n;i++)

    if (a[i] == num)
    count++;
    {
        printf("%d occurs %d times\n",num,count);
    }

    return 0;
}