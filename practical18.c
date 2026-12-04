#include <stdio.h>

int main() {
    int i, n, sum = 0;
    int a = 0, b = 1, next;
    int tries = 0;

    printf("First 10 Fibonacci numbers: ");
    for (i = 1; i <= 10; i++) {
        printf("%d ", a);
        next = a + b;
        a = b;
        b = next;
    }
    printf("\n");

    printf("\nEnter N: ");
    scanf("%d", &n);
    for (i = 2; i <= n; i += 2) {
        sum += i;
    }
    printf("Sum of even numbers till %d = %d\n", n, sum);

    printf("\nbreak and continue demo:\n");
    for (i = 1; i <= 10; i++) {
        if (i == 3) {
            continue;
        }
        if (i == 7) {
            break;
        }
        printf("i = %d\n", i);
    }

    printf("\ngoto demo:\n");
retry:
    tries++;
    printf("Attempt number %d\n", tries);
    if (tries < 3) {
        goto retry;
    }

    printf("Pranav Sekhri \n");
    printf("2610990365\n");
    return 0;
}
