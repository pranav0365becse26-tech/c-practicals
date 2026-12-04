#include <stdio.h>

int main() {
    int a, b, x;

    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);

    printf("\n--- Arithmetic ---\n");
    printf("%d + %d = %d\n", a, b, a + b);
    printf("%d - %d = %d\n", a, b, a - b);
    printf("%d * %d = %d\n", a, b, a * b);
    if (b != 0) {
        printf("%d / %d = %d\n", a, b, a / b);
        printf("%d %% %d = %d\n", a, b, a % b);
    } else {
        printf("Division by zero is not possible.\n");
    }

    printf("\n--- Relational ---\n");
    printf("a == b : %d\n", a == b);
    printf("a != b : %d\n", a != b);
    printf("a > b  : %d\n", a > b);
    printf("a < b  : %d\n", a < b);
    printf("a >= b : %d\n", a >= b);
    printf("a <= b : %d\n", a <= b);

    printf("\n--- Logical ---\n");
    printf("(a > 0) && (b > 0) : %d\n", (a > 0) && (b > 0));
    printf("(a > 0) || (b > 0) : %d\n", (a > 0) || (b > 0));
    printf("!(a > b)           : %d\n", !(a > b));

    printf("\n--- Assignment ---\n");
    x = a;
    printf("x = a   -> x = %d\n", x);
    x += b;
    printf("x += b  -> x = %d\n", x);
    x -= b;
    printf("x -= b  -> x = %d\n", x);
    x *= 2;
    printf("x *= 2  -> x = %d\n", x);

    printf("\n--- Increment / Decrement ---\n");
    x = a;
    printf("x++ gives %d\n", x++);
    printf("x is now %d\n", x);
    printf("++x gives %d\n", ++x);
    printf("x-- gives %d\n", x--);
    printf("--x gives %d\n", --x);

    printf("\n--- Bitwise ---\n");
    printf("a & b  = %d\n", a & b);
    printf("a | b  = %d\n", a | b);
    printf("a ^ b  = %d\n", a ^ b);
    printf("~a     = %d\n", ~a);
    printf("a << 1 = %d\n", a << 1);
    printf("a >> 1 = %d\n", a >> 1);

    printf("Pranav Sekhri \n");
    printf("2610990365\n");
    return 0;
}
