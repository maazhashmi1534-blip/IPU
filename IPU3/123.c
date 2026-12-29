#include <stdio.h>

int main() {
    FILE *file;
    char filename[100];
    int ch;
    int in_number = 0;

    printf("Enter file name: ");
    scanf("%s", filename);

    file = fopen(filename, "r");
    if (file == NULL) {
        printf("Could not open file.\n");
        return 1;
    }

    printf("Numbers in the file:\n");

    while ((ch = fgetc(file)) != EOF) {
        if (ch >= '0' && ch <= '9') {
            printf("%c", ch);
            in_number = 1;
        } else if (in_number == 1) {
            printf("\n");
            in_number = 0;
        }
    }

    if (in_number == 1) {
        printf("\n");
    }

    fclose(file);

    return 0;
}
