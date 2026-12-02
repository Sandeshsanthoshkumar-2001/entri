#include<stdio.h>
#include<string.h>
void string(char str[]);
void stringrev(char str[50], int start, int end);
int main()
{
    char str[100];
    strcpy(str, "I love december");
    string(str);
    puts(str);
    stringrev(char str[], 6,11)
    return 0;
}
void string(char str[])
{
    char temp;
    int i,j;
    for(i=0,j=strlen(str)-1;i<=j;i++,j--)
    {
        temp = str[i];
        str[i]=str[j];
        str[j]=temp;
    }
}
