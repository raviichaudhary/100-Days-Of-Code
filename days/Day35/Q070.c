#include <stdio.h>

int main()
{
    int arr[100];
    int n, k, i, j, temp;

    printf("Enter size of array: ");
    scanf("%d", &n);

    printf("Enter array elements: ");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Enter value of k: ");
    scanf("%d", &k);

    k = k % n;

    for (j = 0; j < k; j++)
    {
        // Store last element
        temp = arr[n - 1];

        // Shift all elements one position right
        for (i = n - 1; i > 0; i--)
        {
            arr[i] = arr[i - 1];
        }

        // Put last element at first position
        arr[0] = temp;
    }

    printf("Array after right rotation: ");

    for (i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    return 0;
}