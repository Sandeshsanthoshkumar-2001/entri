<<<<<<< HEAD
#include<stdio.h>
void convert(int, int);
int main()
{
    int num;
    printf("Enter the decimal number :\n");
    scanf("%d",&num);
    convert(num,2);
    printf("\n");
    convert(num,8);
    printf("\n");
    convert(num,16);
    printf("\n");
    return 0;
}
void convert(int num, int base)
{
    int rem;
    rem = num % base;
    if(num == 0)
        return;
    convert(num/base, base);
    if(rem<10)
        printf("%d",rem);
    else
        printf("%c",rem-10+'A');
}
=======
#include<stdio.h>
void convert(int, int);
int main()
{
    int num;
    printf("Enter the decimal number :\n");
    scanf("%d",&num);
    convert(num,2);
    printf("\n");
    convert(num,8);
    printf("\n");
    convert(num,16);
    printf("\n");
    return 0;
}
void convert(int num, int base)
{
    int rem;
    rem = num % base;
    if(num == 0)
        return;
    convert(num/base, base);
    if(rem<10)
        printf("%d",rem);
    else
        printf("%c",rem-10+'A');
}
>>>>>>> 6b7c65517bb1f4a4a8dd2999440c190136f5a5a9
