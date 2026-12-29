#include <stdio.h>

int count_char(char str[], char ch, int i) {
    if (str[i] == '\0') {
        return 0;
    }

    if (str[i] == ch) {
        return 1 + count_char(str, ch, i + 1);
    } else {
        return count_char(str, ch, i + 1);
    }
}

int main() {
    char str[100];
    char ch;

    printf("Enter a string: ");
    scanf("%s", str);

    printf("Enter a letter to count: ");
    scanf(" %c", &ch);

    int total = count_char(str, ch, 0);
    printf("Count: %d\n", total);

    return 0;
}
