// Write a programme to find the max min elements from an array.
#include<stdio.h>
int main()
{
    int a[100],n,i,max,min;
    printf("Enter the size of array = ");
    scanf("%d",&n);

    printf("Enter elements = ");
    
    for (i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    max = min = a[0];
    for(i=1;i<n;i++)
    {
        if (a[i] > max)
        {
            max = a[i];
        }
        if (a[i] < min)
        {
            min = a[i];
        }
    }

    printf("Maximun = %d\n",max);
    printf("Minimun = %d\n",min);

    return 0;
}