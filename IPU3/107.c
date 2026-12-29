#include <stdio.h>

int find_gcd(int a, int b) {
    if (b == 0) {
        return a;
    }

    return find_gcd(b, a % b);
}

int main() {
    int num1, num2, gcd, lcm;

    printf("Enter two numbers: ");
    scanf("%d %d", &num1, &num2);

    if (num1 < 0) num1 = -num1;
    if (num2 < 0) num2 = -num2;

    gcd = find_gcd(num1, num2);
    lcm = (num1 * num2) / gcd;

    printf("GCD: %d\n", gcd);
    printf("LCM: %d\n", lcm);

    return 0;
}
