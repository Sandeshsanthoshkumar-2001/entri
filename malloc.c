#include<stdio.h>
#include<stdlib.h>
int main()
{
    int i;
    int *ptr = (int *)calloc(5,sizeof(int));
    if(ptr == NULL)
    {
        printf("Memory not available\n");
        return 1;
    }
    printf("Enter the 5 elements\n");
    for(i=0;i<5;i++)
    {
       scanf("%d",&ptr[i]);
    }
    for(i=0;i<5;i++)
    {
        printf("%d",ptr[i]);
    }
    return 0;
}
