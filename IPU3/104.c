#include <stdio.h>

int array_sum(int arr[], int n) {
    if (n <= 0) {
        return 0;
    }

    return arr[n - 1] + array_sum(arr, n - 1);
}

int main() {
    int n;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int total = array_sum(arr, n);
    printf("Sum: %d\n", total);

    return 0;
}
