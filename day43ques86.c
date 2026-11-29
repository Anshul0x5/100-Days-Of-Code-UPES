#include <stdio.h>
#include <string.h>

int main() {
    char s[200];
    int i, len, flag = 1;

    fgets(s, sizeof(s), stdin);

    len = strlen(s);

    if(len > 0 && s[len-1] == '\n')
        s[--len] = '\0';

    for(i = 0; i < len/2; i++) {
        if(s[i] != s[len-1-i]) {
            flag = 0;
            break;
        }
    }

    if(flag)
        printf("Palindrome");
    else
        printf("Not Palindrome");

    return 0;
}