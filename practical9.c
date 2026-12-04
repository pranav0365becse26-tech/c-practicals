#include <stdio.h>
#include <math.h>

int main() {
    float u, a, t, v, s;
    float b, c, T;
    float p, H;

    printf("Enter u, a and t: ");
    scanf("%f %f %f", &u, &a, &t);
    v = u + a * t;
    s = u * t + 0.5 * a * t * t;
    printf("V = u + at = %.2f\n", v);
    printf("S = ut + 1/2at^2 = %.2f\n", s);

    printf("\nEnter a, b and c (b should not be negative): ");
    scanf("%f %f %f", &a, &b, &c);
    T = 2 * a + sqrt(b) + 9 * c;
    printf("T = 2a + sqrt(b) + 9c = %.2f\n", T);

    printf("\nEnter b and p: ");
    scanf("%f %f", &b, &p);
    H = sqrt(b * b + p * p);
    printf("H = sqrt(b^2 + p^2) = %.2f\n", H);

    printf("Pranav Sekhri \n");
    printf("2610990365\n");
    return 0;
}
