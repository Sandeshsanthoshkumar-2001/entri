#include<stdio.h>
#include<string.h>
int main()
{
    char str1[50], str2[50];
    printf("Enter the first name :");
    gets(str1);
    printf("\n");
    printf("Enter the second name :");
    gets(str2);
    printf("\n");
    strcpy(str1,str2);
    printf("The first name and second name is :\n");
    puts(str1);
    printf("\n");
    puts(str2);
    return 0;
}
