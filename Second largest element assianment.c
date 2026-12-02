#include <stdio.h>

int secondLargest(int arr[], int n)
{
    int largest = arr[0];
    int second = arr[1];
    int i;

    if (second > largest)
    {
        int temp = largest;
        largest = second;
        second = temp;
    }

    for (i = 2; i < n; i++)
    {
        if (arr[i] > largest)
        {
            second = largest;
            largest = arr[i];
        }
        else if (arr[i] > second && arr[i] != largest)
        {
            second = arr[i];
        }
    }

    return second;
}

int main()
{
    int n, i;
    int arr[100];

    printf("Enter the size of the array: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);

    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Second largest element = %d\n", secondLargest(arr, n));

    return 0;
}
