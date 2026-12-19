#include <stdio.h>

void reverse(int arr[], int start, int end) {
    while (start < end) {
        int temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;
        start++;
        end--;
    }
}

void rotateLeft(int arr[], int n, int k) {
    if (n <= 0) return;
    k = k % n;
    if (k == 0) return;

    reverse(arr, 0, k - 1);
    reverse(arr, k, n - 1);
    reverse(arr, 0, n - 1);
}

void rotateRight(int arr[], int n, int k) {
    if (n <= 0) return;
    k = k % n;
    if (k == 0) return;

    reverse(arr, 0, n - 1);
    reverse(arr, 0, k - 1);
    reverse(arr, k, n - 1);
}

void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int n, k;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Array must contain at least 1 element.\n");
        return 1;
    }

    int arr[n], leftArr[n], rightArr[n];

    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        leftArr[i] = arr[i];
        rightArr[i] = arr[i];
    }

    printf("Enter number of positions to rotate: ");
    scanf("%d", &k);

    if (k < 0) {
        printf("Rotation count must be non-negative.\n");
        return 1;
    }

    rotateLeft(leftArr, n, k);
    rotateRight(rightArr, n, k);

    printf("After left rotation by %d:  ", k % n);
    printArray(leftArr, n);

    printf("After right rotation by %d: ", k % n);
    printArray(rightArr, n);

    return 0;
}
