#include <stdio.h>

#define PI 3.14159
#define MAX_STUDENTS 60
#define COLLEGE "Chitkara University"
#define SQUARE(x) ((x) * (x))

int main() {
    float radius = 5.0;
    float area = PI * SQUARE(radius);

    printf("College: %s\n", COLLEGE);
    printf("Maximum students in a class: %d\n", MAX_STUDENTS);
    printf("Value of PI: %.5f\n", PI);
    printf("Area of circle with radius %.1f = %.2f\n", radius, area);
    printf("Square of 9 using macro = %d\n", SQUARE(9));

#ifdef PI
    printf("PI is defined in this program.\n");
#endif

    printf("Pranav Sekhri \n");
    printf("2610990365\n");
    return 0;
}
