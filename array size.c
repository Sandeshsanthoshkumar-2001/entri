#include <stdio.h>
# define MAX 50
int main()
{
    char arr[MAX];
    int i;
    printf("Enter the name\n");
    scanf("%49s", arr);
    i=0;
    while (arr[i] != '\0')
    {
       i++;
    }
    printf("The number of character in the name is %d\nn",i);
    return 0;
}
