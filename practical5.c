#include <stdio.h>

int globalCount = 100;

int main() {
    int age = 18;
    float height = 5.9;
    char grade = 'A';
    const float PI = 3.14159;
    const int DAYS_IN_WEEK = 7;

    printf("Age = %d\n", age);
    printf("Height = %.1f\n", height);
    printf("Grade = %c\n", grade);
    printf("PI = %.5f\n", PI);
    printf("Days in a week = %d\n", DAYS_IN_WEEK);
    printf("Global variable = %d\n", globalCount);

    {
        int age = 25;
        printf("Age inside inner block = %d\n", age);
    }

    printf("Age after inner block = %d\n", age);

    printf("Pranav Sekhri \n");
    printf("2610990365\n");
    return 0;
}
