// Find the Area of circle using function...
#include<stdio.h>
void area(float r);
int main()
{
    float r;
    printf("Enter the radius = ");
    scanf("%f",&r);

    area(r);
    return 0;
}

void area (float r)
{
    printf("Area = %.2f",(3.14*r*r));
}