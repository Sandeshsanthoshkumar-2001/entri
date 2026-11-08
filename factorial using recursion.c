#include<stdio.h>
long long int fact(long int num);
int main()
{
    long int num;
    long int result;
    printf("Enter the positive integer to find the factorial\n");
    scanf("%ld",&num);
    if(num<0)
    {
        printf("There is no factorial for negative numbers\n");
    }
    else
    {
        printf("The factorial of a number is %lld\n",fact(num));
    }
    return 0;
}
long long int fact(long int num)
{
    if(num == 0)
        return 1;
    return (num*fact(num-1));
}
