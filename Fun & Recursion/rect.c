// Find area of rectangle using functions....

#include<stdio.h>
void area(int x, int y);
int main()
{
    int x,y;
    printf("Enter the value of x = ");
    scanf("%d",&x);
    
    printf("Enter the value of y = ");
    scanf("%d",&y);

    area(x,y);

    return 0;

}

void area(int x, int y)
{
    printf("Area is = %d",(x*y));
}