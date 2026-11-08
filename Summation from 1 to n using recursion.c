#include<stdio.h>
long int summation(int n);
int main()
{
    int num;
    long int result;
    printf("Enter the number to find the summation frpom 1 to n\n");
    scanf("%d",&num);
    result = summation(num);
    printf("The summation upto %d is %ld\n", num,result);
    return 0;
}
long int summation(int n)
{

   if(n ==1 )
        return 1;
   return(n+summation(n-1));
}

