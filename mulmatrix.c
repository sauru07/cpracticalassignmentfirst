#include <stdio.h>

int main()
{
    int arr[2][2], arr1[2][2];
    printf("Enter the values of firset matrix :");
    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 2; j++)
        {
            scanf("%d", &arr[i][j]);
        }
    }
    printf("Enter the values of secont matrix :");
    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 2; j++)
        {
            scanf("%D", &arr1[i][j]);
        }
    }

    //to print addition
    printf("multiplication of two Matrix : \n");
    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 2; j++)
        {
            printf("%d\t", arr[i][j]*arr1[i][j]);
        }
        printf("\n");
    }
    return 0;
}
