// Write a programme to find an items given by user form an array of 10 elements....


#include <stdio.h>

int main()
{
    int a[10], i, item, found = 0;

    printf("Enter 10 elements:\n");

    for(i = 0; i < 10; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Enter item to search = ");
    scanf("%d", &item);

    for(i = 0; i < 10; i++)
    {
        if(a[i] == item)
        {
            printf("%d found at position %d\n", item, i+1);

            found = 1;
            break;
        }
    }

    if(found == 0)
    {
        printf("%d not found in the array\n", item);
    }

    return 0;
}
