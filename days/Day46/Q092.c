#include <stdio.h>

int main() {
    char str[100];
    int count[26] = {0};

    fgets(str, sizeof(str), stdin);

    for (int i = 0; str[i] != '\0'; i++) {

        if (str[i] >= 'a' && str[i] <= 'z') {

            int index = str[i] - 'a';
            count[index]++;

            if (count[index] == 2) {
                printf("%c", str[i]);
                return 0;
            }
        }
    }

    printf("No repeating character");

    return 0;
}