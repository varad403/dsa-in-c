#include <stdio.h>

#define MAX 100

void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int arr[MAX], n, pos, val;

    printf("Enter the number of elements (max %d): ", MAX);
    scanf("%d", &n);

    if (n < 0 || n > MAX) {
        printf("Invalid number of elements.\n");
        return 1;
    }

    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // --- INSERTION ---
    if (n >= MAX) {
        printf("Array is full, cannot insert.\n");
    } else {
        printf("\nEnter position to insert (1 to %d): ", n + 1);
        scanf("%d", &pos);

        if (pos < 1 || pos > n + 1) {
            printf("Invalid position for insertion!\n");
        } else {
            printf("Enter value to insert: ");
            scanf("%d", &val);

            // Shift elements to the right
            for (int i = n; i >= pos; i--) {
                arr[i] = arr[i - 1];
            }

            arr[pos - 1] = val;
            n++;

            printf("Array after insertion: ");
            printArray(arr, n);
        }
    }

    // --- DELETION ---
    if (n == 0) {
        printf("Array is empty, cannot delete.\n");
    } else {
        printf("\nEnter position to delete (1 to %d): ", n);
        scanf("%d", &pos);

        if (pos < 1 || pos > n) {
            printf("Invalid position for deletion!\n");
        } else {
            // Shift elements to the left
            for (int i = pos - 1; i < n - 1; i++) {
                arr[i] = arr[i + 1];
            }

            n--;

            printf("Array after deletion: ");
            printArray(arr, n);
        }
    }

    return 0;
}
