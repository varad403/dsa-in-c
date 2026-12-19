#include <stdio.h>

int main() {
    int a[1000], n, k, i;
    int sum = 0, max;

    printf("Enter N and K: ");
    scanf("%d %d", &n, &k);

    printf("Enter array elements: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    if (n < k) {
        printf("-1");
        return 0;
    }

    for (i = 0; i < k; i++) {
        sum += a[i];
    }

    max = sum;

    for (i = k; i < n; i++) {
        sum = sum + a[i] - a[i - k];
        if (sum > max) {
            max = sum;
        }
    }

    printf("Maximum sum = %d\n", max);
    return 0;
}
