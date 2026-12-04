#include <stdio.h>
#include <string.h>

int main() {
    char name[50];
    int age;
    float m1, m2, m3, total, percentage;

    printf("Enter your name: ");
    fgets(name, sizeof(name), stdin);
    name[strcspn(name, "\n")] = '\0';

    printf("Enter your age: ");
    scanf("%d", &age);

    printf("Enter marks in three subjects: ");
    scanf("%f %f %f", &m1, &m2, &m3);

    total = m1 + m2 + m3;
    percentage = total / 3;

    printf("\n----- Student Details -----\n");
    printf("Name       : %s\n", name);
    printf("Age        : %d years\n", age);
    printf("Subject 1  : %.2f\n", m1);
    printf("Subject 2  : %.2f\n", m2);
    printf("Subject 3  : %.2f\n", m3);
    printf("Total      : %.2f\n", total);
    printf("Percentage : %.2f%%\n", percentage);

    printf("Pranav Sekhri \n");
    printf("2610990365\n");
    return 0;
}
