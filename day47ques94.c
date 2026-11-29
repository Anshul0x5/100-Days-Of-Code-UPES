#include <stdio.h>

int main() {
    char s[300], longest[100];
    int i = 0, j = 0, max = 0, len;

    fgets(s, sizeof(s), stdin);

    while(1) {
        if(s[i] != ' ' && s[i] != '\n' && s[i] != '\0') {
            len = 0;

            while(s[i] != ' ' && s[i] != '\n' && s[i] != '\0') {
                if(len < 99)
                    longest[len] = s[i];

                len++;
                i++;
            }

            if(len > max) {
                max = len;
                j = len;
                longest[j] = '\0';
            }
        }

        if(s[i] == '\0' || s[i] == '\n')
            break;

        i++;
    }

    printf("%s", longest);

    return 0;
}