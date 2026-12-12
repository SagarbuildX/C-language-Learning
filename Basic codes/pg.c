// Write a program to find the largest of three numbers using the ternary operator.....

#include<stdio.h>
int main()
{
    int a,b,c;
    printf("Enter three numbers = \n");
    scanf("%d%d%d",&a,&b,&c);
    
    int largest;
    largest = (a>b)?a:b;
    largest = (largest>c)?largest:c;
    
    printf("Largest = %d",largest);
    return 0;
}
