#include<stdio.h>
#include<string.h>
int main()
{
    char str1[50], str2[50];
    printf("Enter the first name :");
    gets(str1);
    printf("\n");
    printf("Enter the second name : ");
    gets(str2);
    if((strcmp(str1,str2)) == 0)
        printf("The both entered name are same\n");
    else
        printf("The both entered names are different\n");
    return 0;
}
