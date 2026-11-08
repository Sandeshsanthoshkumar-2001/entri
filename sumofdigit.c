<<<<<<< HEAD
#include<stdio.h>
int sumofdigit(int y);
int main()
{
    int x;
    printf("Enter the digit\n");
    scanf("%d",&x);
    printf("The sum of the digit is %d", sumofdigit(x));
}
int sumofdigit(int y)
{
    int z, temp=0;
    while(y>0)
    {
        z=y%10;
        temp+=z;
        y/=10;
    }
    return temp;
}
=======
#include<stdio.h>
int sumofdigit(int y);
int main()
{
    int x;
    printf("Enter the digit\n");
    scanf("%d",&x);
    printf("The sum of the digit is %d", sumofdigit(x));
}
int sumofdigit(int y)
{
    int z, temp=0;
    while(y>0)
    {
        z=y%10;
        temp+=z;
        y/=10;
    }
    return temp;
}
>>>>>>> 6b7c65517bb1f4a4a8dd2999440c190136f5a5a9
