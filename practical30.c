#include <stdio.h>
#include <string.h>

void reverseString(char str[]) {
    int i = 0, j = strlen(str) - 1;
    char temp;
    while (i < j) {
        temp = str[i];
        str[i] = str[j];
        str[j] = temp;
        i++;
        j--;
    }
}

int main() {
    char s1[100], s2[100];
    int choice, result;

    do {
        printf("\n===== String Menu =====\n");
        printf("1. Length (strlen)\n");
        printf("2. Concatenate (strcat)\n");
        printf("3. Copy (strcpy)\n");
        printf("4. Compare (strcmp)\n");
        printf("5. Reverse (strrev)\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter a string: ");
                scanf(" %[^\n]", s1);
                printf("Length = %zu\n", strlen(s1));
                break;
            case 2:
                printf("Enter first string: ");
                scanf(" %[^\n]", s1);
                printf("Enter second string: ");
                scanf(" %[^\n]", s2);
                strcat(s1, s2);
                printf("After concatenation: %s\n", s1);
                break;
            case 3:
                printf("Enter a string to copy: ");
                scanf(" %[^\n]", s1);
                strcpy(s2, s1);
                printf("Copied string: %s\n", s2);
                break;
            case 4:
                printf("Enter first string: ");
                scanf(" %[^\n]", s1);
                printf("Enter second string: ");
                scanf(" %[^\n]", s2);
                result = strcmp(s1, s2);
                if (result == 0) {
                    printf("Both strings are equal.\n");
                } else if (result > 0) {
                    printf("First string is greater.\n");
                } else {
                    printf("Second string is greater.\n");
                }
                break;
            case 5:
                printf("Enter a string: ");
                scanf(" %[^\n]", s1);
                reverseString(s1);
                printf("Reversed string: %s\n", s1);
                break;
            case 6:
                printf("Exiting the program...\n");
                break;
            default:
                printf("Wrong choice, try again.\n");
        }
    } while (choice != 6);

    printf("Pranav Sekhri \n");
    printf("2610990365\n");
    return 0;
}
