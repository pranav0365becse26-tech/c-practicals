#include <stdio.h>

int main() {
    int marks[50], n, i, j;
    int total = 0, highest, lowest;
    float average;
    int m1[3][3], m2[3][3], sum[3][3];

    printf("How many students? ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Enter marks of student %d: ", i + 1);
        scanf("%d", &marks[i]);
        total += marks[i];
    }

    highest = lowest = marks[0];
    for (i = 1; i < n; i++) {
        if (marks[i] > highest) {
            highest = marks[i];
        }
        if (marks[i] < lowest) {
            lowest = marks[i];
        }
    }
    average = (float)total / n;

    printf("\nTotal marks   = %d\n", total);
    printf("Average marks = %.2f\n", average);
    printf("Highest marks = %d\n", highest);
    printf("Lowest marks  = %d\n", lowest);

    printf("\nEnter elements of first 3x3 matrix:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            scanf("%d", &m1[i][j]);
        }
    }

    printf("Enter elements of second 3x3 matrix:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            scanf("%d", &m2[i][j]);
        }
    }

    printf("\nSum of the two matrices:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            sum[i][j] = m1[i][j] + m2[i][j];
            printf("%d\t", sum[i][j]);
        }
        printf("\n");
    }

    printf("Pranav Sekhri \n");
    printf("2610990365\n");
    return 0;
}
