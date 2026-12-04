#include <stdio.h>

struct Distance {
    int feet;
    float inch;
};

int main() {
    struct Distance d1, d2, total;

    printf("Enter first distance (feet and inch): ");
    scanf("%d %f", &d1.feet, &d1.inch);

    printf("Enter second distance (feet and inch): ");
    scanf("%d %f", &d2.feet, &d2.inch);

    total.feet = d1.feet + d2.feet;
    total.inch = d1.inch + d2.inch;

    while (total.inch >= 12) {
        total.inch -= 12;
        total.feet++;
    }

    printf("\nSum of distances = %d feet %.2f inch\n", total.feet, total.inch);

    printf("Pranav Sekhri \n");
    printf("2610990365\n");
    return 0;
}
