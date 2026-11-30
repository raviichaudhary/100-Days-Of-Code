#include <stdio.h>

int main()
{
    int n, digit, i;
    int count[10] = {0};
    int max = 0, mostDigit = 0;

    printf("Enter an integer: ");
    scanf("%d", &n);

    // Count frequency of each digit
    while (n > 0)
    {
        digit = n % 10;
        count[digit]++;
        n = n / 10;
    }

    // Find digit with maximum frequency
    for (i = 0; i < 10; i++)
    {
        if (count[i] > max)
        {
            max = count[i];
            mostDigit = i;
        }
    }

    printf("Most frequent digit = %d\n", mostDigit);
    printf("It occurs %d times.", max);

    return 0;
}