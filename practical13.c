#include <stdio.h>

int main() {
    int num, temp, count = 0, reverse = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    temp = num;
    if (temp == 0) {
        count = 1;
    }

    while (temp != 0) {
        reverse = reverse * 10 + temp % 10;
        temp = temp / 10;
        count++;
    }

    printf("Number of digits = %d\n", count);
    printf("Reverse of the number = %d\n", reverse);

    printf("Pranav Sekhri \n");
    printf("2610990365\n");
    return 0;
}
