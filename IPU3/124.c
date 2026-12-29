#include <stdio.h>

int main() {
    FILE *file;
    char filename[100];
    long size;

    printf("Enter file name: ");
    scanf("%s", filename);

    file = fopen(filename, "r");
    if (file == NULL) {
        printf("Could not open file.\n");
        return 1;
    }

    fseek(file, 0, SEEK_END);
    size = ftell(file);

    for (long i = size - 1; i >= 0; i--) {
        fseek(file, i, SEEK_SET);
        printf("%c", fgetc(file));
    }

    printf("\n");
    fclose(file);

    return 0;
}
