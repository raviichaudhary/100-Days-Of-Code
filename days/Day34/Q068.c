#include <stdio.h>

int main()
{
    int arr[100];
    int n, i, element, position = -1;

    printf("Enter size of array: ");
    scanf("%d", &n);

    printf("Enter array elements: ");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Enter element to delete: ");
    scanf("%d", &element);

    // Find the element
    for (i = 0; i < n; i++)
    {
        if (arr[i] == element)
        {
            position = i;
            break;
        }
    }

    // If element is not found
    if (position == -1)
    {
        printf("Element not found");
    }
    else
    {
        // Shift elements to the left
        for (i = position; i < n - 1; i++)
        {
            arr[i] = arr[i + 1];
        }

        n--;

        printf("Array after deletion: ");

        for (i = 0; i < n; i++)
        {
            printf("%d ", arr[i]);
        }
    }

    return 0;
}