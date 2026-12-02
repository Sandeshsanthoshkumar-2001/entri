#include<stdio.h>
#include<string.h>
int main()
{
    char str[50];
    int i,j;
    printf("Enter the string to chech palindrome\n");
    gets(str);
    i=0;
    j=strlen(str)-1 ;
    while(str[i]==str[j])
    {
        i++;
        j--;
    }
    if(i>j)
    {
        printf("The entered string is palindrome\n");
    }
    else
    {
        printf("Entered string is not palindrome\n");
    }
    return 0;
}
