#include <stdio.h>

void to_binary(int n) {
    if (n > 1) {
        to_binary(n / 2);
    }

    printf("%d", n % 2);
}

int main() {
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    if (num < 0) {
        printf("Please enter a non-negative number.\n");
    } else {
        printf("Binary: ");
        to_binary(num);
        printf("\n");
    }

    return 0;
}
