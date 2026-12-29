#include <stdio.h>

int main() {
    FILE *file;
    char filename[100];
    int ch;
    int new_word = 1;

    printf("Enter file name: ");
    scanf("%s", filename);

    file = fopen(filename, "r");
    if (file == NULL) {
        printf("Could not open file.\n");
        return 1;
    }

    while ((ch = fgetc(file)) != EOF) {
        if (ch == ' ' || ch == '\t' || ch == '\n') {
            new_word = 1;
        } else if (new_word == 1) {
            if (ch >= 'a' && ch <= 'z') {
                ch = ch - 32;
            }
            new_word = 0;
        }

        printf("%c", ch);
    }

    fclose(file);

    return 0;
}
