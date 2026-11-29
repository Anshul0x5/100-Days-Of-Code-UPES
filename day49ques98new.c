#include <stdio.h>

int main() {
    char s[200];
    int i, start = 0, last = 0;

    fgets(s, sizeof(s), stdin);

    for(i = 0; s[i] != '\0'; i++) {
        if(s[i] == ' ' && s[i+1] != ' ' &&
           s[i+1] != '\n' && s[i+1] != '\0') {
            printf("%c. ", s[i+1]);
            start = i+1;
        }

        if(s[i] == '\n' || s[i] == '\0')
            break;

        last = i;
    }

    for(i = start; i <= last; i++)
        printf("%c", s[i]);

    return 0;
}