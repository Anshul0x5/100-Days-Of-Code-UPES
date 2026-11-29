#include <stdio.h>
#include <ctype.h>

int main() {
    FILE *fp;
    char ch;
    int characters = 0, words = 0, lines = 0;
    int inword = 0, haschar = 0;

    fp = fopen("info.txt", "r");

    if(fp == NULL) {
        printf("File not found");
        return 1;
    }

    while((ch = fgetc(fp)) != EOF) {
        characters++;

        if(ch == '\n')
            lines++;

        if(!isspace((unsigned char)ch)) {
            haschar = 1;

            if(!inword)
                words++;

            inword = 1;
        }
        else {
            inword = 0;
        }
    }

    if(haschar && ch != '\n')
        lines++;

    printf("Characters = %d\n", characters);
    printf("Words = %d\n", words);
    printf("Lines = %d", lines);

    fclose(fp);

    return 0;
}