#include <stdio.h>

int main() {
    int a[1000], n, i;
    int sum, max;

    printf("Enter array size: ");
    scanf("%d", &n);

    printf("Enter array elements: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    sum = max = a[0];

    for (i = 1; i < n; i++) {
        if (sum < 0)
            sum = a[i];
        else
            sum = sum + a[i];

        if (sum > max)
            max = sum;
    }

    printf("Maximum subarray sum = %d\n", max);
    return 0;
}
