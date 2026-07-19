#include <stdio.h>

int main()
{
    int arr[10];

    for (int i = 0; i < 5; i++)
    {
        printf("Enter %dst element. :", i);
        scanf("%d", &arr[i]);
    }
    int max = 1, min = 100;

    for (int i = 0; i < 5; i++)
    {
        if (max < arr[i])
        {
            max = arr[i];
        }
        if (min > arr[i])
        {
            min = arr[i];
        }
    }
    printf("Maximium number of array is %d\n", max);
    printf("Minimum number of array is %d", min);
    return 0;
}
