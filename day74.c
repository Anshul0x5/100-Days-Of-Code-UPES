#include <stdio.h>

int main() {
    FILE *source, *destination;
    char s[100], d[100];
    int ch;

    scanf("%99s %99s", s, d);

    source = fopen(s, "r");

    if(source == NULL) {
        printf("Source file not found");
        return 1;
    }

    destination = fopen(d, "w");

    if(destination == NULL) {
        fclose(source);
        printf("Destination error");
        return 1;
    }

    while((ch = fgetc(source)) != EOF)
        fputc(ch, destination);

    fclose(source);
    fclose(destination);

    printf("File copied successfully");

    return 0;
}