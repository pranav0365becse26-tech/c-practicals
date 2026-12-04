#include <stdio.h>

int main() {
    int row, col;

    for (row = 1; row <= 6; row++) {
        for (col = 1; col <= 6; col++) {
            printf("%-4d", row * col);
        }
        printf("\n");
    }

    printf("Pranav Sekhri \n");
    printf("2610990365\n");
    return 0;
}
