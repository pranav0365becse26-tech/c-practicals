#include <stdio.h>
#include <ctype.h>

int main() {
    char ch;
    int num, sign;

    printf("Enter an alphabet: ");
    scanf(" %c", &ch);

    if (isalpha(ch)) {
        switch (tolower(ch)) {
            case 'a':
            case 'e':
            case 'i':
            case 'o':
            case 'u':
                printf("%c is a vowel.\n", ch);
                break;
            default:
                printf("%c is a consonant.\n", ch);
        }
    } else {
        printf("That is not an alphabet.\n");
    }

    printf("\nEnter a number: ");
    scanf("%d", &num);

    sign = (num > 0) - (num < 0);

    switch (sign) {
        case 1:
            printf("%d is positive.\n", num);
            break;
        case -1:
            printf("%d is negative.\n", num);
            break;
        case 0:
            printf("The number is zero.\n");
            break;
    }

    printf("Pranav Sekhri \n");
    printf("2610990365\n");
    return 0;
}
