#include <stdio.h>

int main() {
    int a = 25, b = 4;
    short s = 120;
    long l = 1234567L;
    long long ll = 9876543210LL;
    unsigned int u = 4000000000U;
    float f = 3.14f;
    double d = 2.718281828;
    char c = 'Z';

    printf("Size of char        : %zu bytes\n", sizeof(c));
    printf("Size of short       : %zu bytes\n", sizeof(s));
    printf("Size of int         : %zu bytes\n", sizeof(a));
    printf("Size of long        : %zu bytes\n", sizeof(l));
    printf("Size of long long   : %zu bytes\n", sizeof(ll));
    printf("Size of unsigned int: %zu bytes\n", sizeof(u));
    printf("Size of float       : %zu bytes\n", sizeof(f));
    printf("Size of double      : %zu bytes\n", sizeof(d));

    printf("\nSample arithmetic with a = %d and b = %d\n", a, b);
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d\n", a / b);
    printf("a %% b = %d\n", a % b);
    printf("unsigned value = %u\n", u);

    printf("Pranav Sekhri \n");
    printf("2610990365\n");
    return 0;
}
