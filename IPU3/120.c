#include <stdio.h>

int main() {
    FILE *file;
    char filename;
    char text;

    printf("Enter file name: ");
    scanf("%s", filename);
    getchar();

    file = fopen(filename, "a");

    if (file == NULL) {
        printf("Could not open file.\n");
        return 1;
    }

    printf("Enter text to append: ");
    fgets(text, sizeof(text), stdin);

    fprintf(file, "%s", text);

    fclose(file);

    printf("Text appended successfully.\n");

    return 0;
}
