#include <stdio.h>

int main()
{
    char str[100];
    int count = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    // Count characters without strlen()
    while (str[count] != '\0' && str[count] != '\n')
    {
        count++;
    }

    printf("Total characters = %d\n", count);

    return 0;
}