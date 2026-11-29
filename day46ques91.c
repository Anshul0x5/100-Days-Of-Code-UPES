#include <stdio.h>

int main() {
    char s[200], result[200];
    int i, j = 0;

    fgets(s, sizeof(s), stdin);

    for(i = 0; s[i] != '\0'; i++) {
        char ch = s[i];

        if(ch!='a' && ch!='e' && ch!='i' &&
           ch!='o' && ch!='u' && ch!='A' &&
           ch!='E' && ch!='I' && ch!='O' &&
           ch!='U') {
            result[j++] = ch;
        }
    }

    result[j] = '\0';

    printf("%s", result);

    return 0;
}