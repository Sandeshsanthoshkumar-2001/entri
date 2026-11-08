#include<stdio.h>
int main()
{
    int value = 181;
    int bit_position = 6;
    value = value | (1<<3);
    printf("value is %d \n", value);
    value = value & ~(1<<3);
    printf("value is %d \n", value);
    value = value^(1<<bit_position);
    printf("value is %d \n", value);
    value = value & (1<<4);
    value = value >> 4;
    if(value >0)
    {
        printf("The bit position is 1\n");
    }
    else
    {
        printf("The bit position is 0\n");
    }
    return 0;
}
