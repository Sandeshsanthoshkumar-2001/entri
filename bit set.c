#include<stdio.h>
int main()
{
    int n, result;
    printf("Enter the value : \n");
    scanf("%d",&n);
    printf(".......We have to set the last 3 digits........\n");
    result = n|((1<<4)-1);
    printf("The result after setting the last 3 digits is %d \n", result);
    return 0;
}
