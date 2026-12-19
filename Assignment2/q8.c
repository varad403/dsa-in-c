#include <stdio.h>

int main() {
    int n, sum = 0;

    printf("Enter the size of the square matrix (n x n): ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Matrix size must be positive.\n");
        return 1;
    }

    int matrix[n][n];

    printf("Enter the elements of the %d x %d matrix:\n", n, n);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }

    // Sum of right (secondary) diagonal elements
    for (int i = 0; i < n; i++) {
        sum += matrix[i][n - 1 - i];
    }

    printf("Sum of right diagonal elements = %d\n", sum);

    return 0;
}
