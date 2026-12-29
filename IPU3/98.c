#include <stdio.h>

void check(int n) {
    if (n < 0) n = -n;

    if (n == 0) {
        printf("Even\n");
    } else if (n == 1) {
        printf("Odd\n");
    } else {
        check(n - 2);
    }
}

int main() {
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    check(num);

    return 0;
}
