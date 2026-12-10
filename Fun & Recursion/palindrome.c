// check whether a no is palindrome or not using functions
// palindrome is a no which remains same if we reverse it 
//(525 equal 525 is palindrome) but (25 not equal 52 not palindrome)

#include<stdio.h>
int Palin(int n);           // Fun declaration...
int main()
{
    int a;
    printf("Enter the number = ");
    scanf("%d",&a);

    Palin(a);           // Fun calling.....
    return 0;
}

int Palin(int n)            // Fun defination...
{
    int rem , rev = 0 , original;
    original = n;       // (missed this part)......
    for(;n>0;n=n/10)
    {
        rem = n % 10;
        rev = rev * 10 + rem;
    }
    if(original == rev)
    {
        printf("Palindrome no\n");
    }
    else
    {
        printf("Not a palindrome no\n");
    }
    printf("Reverse = %d\n",rev);
}
