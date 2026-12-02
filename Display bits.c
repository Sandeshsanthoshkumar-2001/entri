#include<stdio.h>
void displayBits(int x);
int main(void)
{
    int a, b;
    printf("Enter the Hexadecimal number");
    scanf("%x %x", &a, &b);
    printf("a=%X\n",a);
    displayBits(a);
    printf("b=%X\n",b);
    displayBits(b);
    return 0;
}
