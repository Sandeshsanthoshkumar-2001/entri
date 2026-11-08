#include<stdio.h>
int main()
{
    int num1, num2;
    printf("enter the first element\n");
    scanf("%d",&num1);
    printf("enter the first element\n");
    scanf("%d",&num2);
    printf("num1 & num2 is %d \n", (num1&4));
    printf("num1 | num2 is %d \n", (num1|num2));
    printf("num1 ^ num2 is %d\n", (num1^num2));
    printf("the num1 is %u\n", (~num1));
    return 0;
}
