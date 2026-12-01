#include <stdio.h>
#include <string.h>

int main() {
    char name[100];
    int lastSpace = -1;

    fgets(name, sizeof(name), stdin);

    // Remove newline
    name[strcspn(name, "\n")] = '\0';

    // Find last space
    for (int i = 0; name[i] != '\0'; i++) {
        if (name[i] == ' ')
            lastSpace = i;
    }

    // First initial
    printf("%c. ", name[0]);

    // Print initials before surname
    for (int i = 0; i < lastSpace; i++) {
        if (name[i] == ' ' && i + 1 < lastSpace) {
            printf("%c. ", name[i + 1]);
        }
    }

    // Print surname in full
    printf("%s", &name[lastSpace + 1]);

    return 0;
}