<<<<<<< HEAD
#include<stdio.h>
/* This a programme of array of larger and smaller*/
int main()
{
    int i,j,arr[5],temp[1], small[1];
    for(i=0;i<5;i++)
    {
        printf("Enter the %d elements\n",i);
        scanf("%d",&arr[i]);
    }
    temp[1] = arr[0];
    for(j=0;j<4;j++)
    {
        if(temp[1]<arr[j+1])
            temp[1]=arr[j+1];
    }
    printf("%d is larger number\n",temp[1]);
    small[1]=arr[0];
    for(j=0;j<4;j++)
    {
        if(small[1]>arr[j+1])
            small[1]=arr[j+1];
    }
    printf("%d is smaller number\n",small[1]);
    return 0;
}
=======
#include<stdio.h>
/* This a programme of array of larger and smaller*/
int main()/* This is the main function*/
{
    int i,j,arr[5],temp[1], small[1];
    for(i=0;i<5;i++)/*This is the for loop for getting the elements*/
    {
        printf("Enter the %d elements\n",i);
        scanf("%d",&arr[i]);
    }
    temp[1] = arr[0];
    for(j=0;j<4;j++)
    {
        if(temp[1]<arr[j+1])
            temp[1]=arr[j+1];
    }
    printf("%d is larger number\n",temp[1]);
    small[1]=arr[0];
    for(j=0;j<4;j++)
    {
        if(small[1]>arr[j+1])
            small[1]=arr[j+1];
    }
    printf("%d is smaller number\n",small[1]);
    return 0;
}
>>>>>>> 6b7c65517bb1f4a4a8dd2999440c190136f5a5a9
