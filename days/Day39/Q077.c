#include <stdio.h>

int main()
{
    int n, i, j, flag = 1;

    printf("Enter the size of matrix: ");
    scanf("%d", &n);

    int a[n][n];

    printf("Enter matrix elements:\n");
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    // Check whether diagonal elements are distinct
    for (i = 0; i < n; i++)
    {
        for (j = i + 1; j < n; j++)
        {
            if (a[i][i] == a[j][j])
            {
                flag = 0;
                break;
            }
        }

        if (flag == 0)
            break;
    }

    if (flag == 1)
        printf("YES\n");
    else
        printf("NO\n");

    return 0;
}