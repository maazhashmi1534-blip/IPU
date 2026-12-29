#include <stdio.h>

int main() {
    FILE *source, *dest;
    char source_name, dest_name;
    char ch;

    printf("Enter source file name: ");
    scanf("%s", source_name);

    source = fopen(source_name, "r");
    if (source == NULL) {
        printf("Could not open source file.\n");
        return 1;
    }

    printf("Enter destination file name: ");
    scanf("%s", dest_name);

    dest = fopen(dest_name, "w");
    if (dest == NULL) {
        printf("Could not open destination file.\n");
        fclose(source);
        return 1;
    }

    while ((ch = fgetc(source)) != EOF) {
        fputc(ch, dest);
    }

    fclose(source);
    fclose(dest);

    printf("File copied successfully.\n");

    return 0;
}
