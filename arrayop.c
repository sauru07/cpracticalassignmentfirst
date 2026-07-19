#include <stdio.h>

int arr[100], count = 0;

void traverse();
void insert(int);
int delete(int);
void reverse();
int main()
{
    int ch, a;
    do
    {
        printf("\n1.Insert ");
        printf("\n2.Traverse ");
        printf("\n3.Remove ");
        printf("\n4.Reverse ");
        printf("\n5.Exit ");
        printf("Enter choice : ");
        scanf("%d", &ch);
        switch (ch)
        {
        case 1:
            printf("Enter a value : ");
            scanf("%d", &a);
            insert(a);
            break;
        case 2:
            if (count == 0)
            {
                printf("Array is empty...");
            }
            else
            {
                traverse();
            }

            break;
        case 3:
            if (count == 0)
            {
                printf("Array is empty...");
            }
            else
            {
                scanf("%d", &a);
                if (a < 0 || a > count)
                {
                    printf("Cant delete element....");
                }
                {
                    delete(a);
                }
            }
            break;
        case 4:
            scanf("%d", &a);
            if (a < 0 || a > count)
            {
                printf("Cant delete element....");
            }
            {
                reverse();
            }
            break;
        case 5:
            printf(" Exited...");
            return 0;
        default:
            printf("Unknown operation!");
        }
    } while (ch != 5);
}
void insert(int x)
{
    static int i = 0;
    arr[i] = x;
    count++;
    i++;
}
// Traverse function

void traverse()
{
    for (int i = 0; i < count; i++)
    {
        printf("%d ", arr[i]);
    }
}
// delete element function
int delete(int x)
{
    int z;

    for (int i = 0; i < count; i++)
    {
        if (i == x)
        {
            z = arr[i];
        }
        arr[i] = arr[i + 1];
    }
    count--;
    printf("%d deleted...!", z);
    return 0;
}

// reverse function

void reverse()
{
    for (int i = count; i > 0; i--)
    {
        printf("%d", arr[i]);
    }
}