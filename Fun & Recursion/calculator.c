// Make a calculator using functions(+,-,*,/)....
#include<stdio.h>
void calculator(float a, float b, char op);        // function declaration
int main()
{
    float a,b;
     
    printf("Enter the value of a = ");
    scanf("%f",&a);
    
    char op;
    printf("Enter the operator(*,-,+,/) = ");
    scanf(" %c",&op);

    printf("Enter the value of b = ");
    scanf("%f",&b);
    
    calculator(a,b,op);                          // function calling
    return 0;
}
void calculator(float a, float b, char op)       //function defination
{
    
    switch(op)
    {
    case '+' : printf("sum = %.2f\n",(a+b));
               break;
    case '-' : printf("difference = %.2f\n",(a-b));
               break;
    case '*' : printf("Product = %.2f\n",(a*b));
               break;                               //(use break;)
    case '/' : if(b!=0)
               {
                printf("Division = %.2f\n",(a/b));
               }
               else
               {
                printf("can not divide by zero");
               }
               break;
    default : printf("Not a valid operator");

    }      
}