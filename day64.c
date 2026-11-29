#include <stdio.h>

int main() {
    char s[200];
    int last[256], i, j, start = 0, max = 0;

    fgets(s, sizeof(s), stdin);

    for(i = 0; i < 256; i++)
        last[i] = -1;

    for(i = 0; s[i] != '\0' && s[i] != '\n'; i++) {
        unsigned char ch = s[i];

        if(last[ch] >= start)
            start = last[ch] + 1;

        last[ch] = i;

        if(i-start+1 > max)
            max = i-start+1;
    }

    printf("%d", max);

    return 0;
}