#include<stdio.h>
unsigned char bitoperation(unsigned char num)
{
    num = num | (1 << 2);
    num = num & ~(1<<5);
    num = num ^(1 << 0);
    return num;
}
int main()
{
    unsigned char num = 0;
    num = bitoperation(num);
    printf("Result = %u\n",num);
    return 0;
}
