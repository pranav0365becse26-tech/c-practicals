#include <stdio.h>

int main() {
    float marks;
    char grade;

    printf("Enter your marks (out of 100): ");
    scanf("%f", &marks);

    if (marks < 0 || marks > 100) {
        printf("Invalid marks entered.\n");
        printf("Pranav Sekhri \n");
        printf("2610990365\n");
        return 0;
    }

    if (marks >= 90) {
        grade = 'A';
    } else if (marks >= 75) {
        grade = 'B';
    } else if (marks >= 60) {
        grade = 'C';
    } else if (marks >= 40) {
        grade = 'D';
    } else {
        grade = 'F';
    }

    printf("Your grade is %c\n", grade);

    switch (grade) {
        case 'A':
            printf("Remarks: Excellent work!\n");
            break;
        case 'B':
            printf("Remarks: Very good, keep it up.\n");
            break;
        case 'C':
            printf("Remarks: Good, but you can do better.\n");
            break;
        case 'D':
            printf("Remarks: Pass, needs more effort.\n");
            break;
        default:
            printf("Remarks: Fail, please try again.\n");
    }

    printf("Pranav Sekhri \n");
    printf("2610990365\n");
    return 0;
}
