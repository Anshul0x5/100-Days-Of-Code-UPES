#include <stdio.h>

int main() {
    char s[200];
    int i;

    fgets(s, sizeof(s), stdin);

    for(i = 0; s[i] != '\0'; i++) {
        if(i == 0 && s[i] != ' ')
            printf("%c.", s[i]);
        else if(s[i] == ' ' && s[i+1] != ' ' &&
                s[i+1] != '\n' && s[i+1] != '\0')
            printf(" %c.", s[i+1]);
    }

    return 0;
}