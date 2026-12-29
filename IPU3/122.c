#include <stdio.h>

int is_same(char a[], char b[]) {
    int i = 0;

    while (a[i] != '\0' && b[i] != '\0') {
        if (a[i] != b[i]) {
            return 0;
        }
        i++;
    }

    return a[i] == '\0' && b[i] == '\0';
}

int main() {
    FILE *file;
    char filename[100], target[100], word[100];
    int count = 0;

    printf("Enter file name: ");
    scanf("%s", filename);

    file = fopen(filename, "r");
    if (file == NULL) {
        printf("Could not open file.\n");
        return 1;
    }

    printf("Enter word to count: ");
    scanf("%s", target);

    while (fscanf(file, "%s", word) != EOF) {
        if (is_same(word, target)) {
            count++;
        }
    }

    fclose(file);

    printf("Occurrences of '%s': %d\n", target, count);

    return 0;
}
