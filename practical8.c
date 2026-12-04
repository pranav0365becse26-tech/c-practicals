#include <stdio.h>

int main() {
    int a, b, c, max;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum of the three numbers = %d\n", max);

    float price = 7.85f;
    int wholePrice = (int)price;
    char letter = 'A';
    int asciiCode = (int)letter;
    char nextLetter = (char)(asciiCode + 1);
    int x = 7, y = 2;
    float exactDivision = (float)x / y;

    printf("\nType casting examples\n");
    printf("float %.2f cast to int = %d\n", price, wholePrice);
    printf("char '%c' cast to int = %d\n", letter, asciiCode);
    printf("int %d cast to char = '%c'\n", asciiCode + 1, nextLetter);
    printf("%d / %d without cast = %d\n", x, y, x / y);
    printf("%d / %d with float cast = %.2f\n", x, y, exactDivision);

    printf("Pranav Sekhri \n");
    printf("2610990365\n");
    return 0;
}
