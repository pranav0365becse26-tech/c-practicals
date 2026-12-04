#include <stdio.h>

int main() {
    int num, temp, digit, digits = 0, sum = 0, i, power;

    printf("Enter a number: ");
    scanf("%d", &num);

    for (temp = num; temp > 0; temp /= 10) {
        digits++;
    }

    for (temp = num; temp > 0; temp /= 10) {
        digit = temp % 10;
        power = 1;
        for (i = 0; i < digits; i++) {
            power = power * digit;
        }
        sum = sum + power;
    }

    if (sum == num) {
        printf("%d is an Armstrong number.\n", num);
    } else {
        printf("%d is not an Armstrong number.\n", num);
    }

    printf("Pranav Sekhri \n");
    printf("2610990365\n");
    return 0;
}
