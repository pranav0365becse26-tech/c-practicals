#include <stdio.h>

int main() {
    int arr[100], n, i, j, k, found, alreadyPrinted;

    printf("Enter the size of the array: ");
    scanf("%d", &n);

    printf("Enter %d integers: ", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Duplicate elements: ");
    found = 0;
    for (i = 0; i < n; i++) {
        alreadyPrinted = 0;
        for (k = 0; k < i; k++) {
            if (arr[k] == arr[i]) {
                alreadyPrinted = 1;
                break;
            }
        }
        if (alreadyPrinted) {
            continue;
        }
        for (j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                printf("%d ", arr[i]);
                found = 1;
                break;
            }
        }
    }

    if (!found) {
        printf("none");
    }
    printf("\n");

    printf("Pranav Sekhri \n");
    printf("2610990365\n");
    return 0;
}
