#include <stdio.h>

int main()
{
    int arr[100], n;
    int found = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    if (n <= 0 || n > 100)
    {
        printf("Invalid array size.\n");
        return 0;
    }

    printf("Enter array elements:\n");

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Duplicate elements: ");

    for (int i = 0; i < n; i++)
    {
        int alreadyPrinted = 0;

        for (int k = 0; k < i; k++)
        {
            if (arr[i] == arr[k])
            {
                alreadyPrinted = 1;
                break;
            }
        }

        if (alreadyPrinted)
            continue;

        for (int j = i + 1; j < n; j++)
        {
            if (arr[i] == arr[j])
            {
                printf("%d ", arr[i]);
                found = 1;
                break;
            }
        }
    }

    if (!found)
        printf("No duplicates found.");

    printf("\n");

    return 0;
}