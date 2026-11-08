#include<stdio.h>
#include<string.h>
int main()
{
    char str[50];
    printf("Enter the name: ");
    gets(str);
    printf("\n");
    printf("The length of the name is %u\n",strlen(str));
    return 0;
}
