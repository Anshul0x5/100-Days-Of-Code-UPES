#include <stdio.h>

int main() {
    char a[200], b[200];
    int count[256] = {0}, i, flag = 1;

    scanf("%199s %199s", a, b);

    for(i = 0; a[i] != '\0'; i++)
        count[(unsigned char)a[i]]++;

    for(i = 0; b[i] != '\0'; i++)
        count[(unsigned char)b[i]]--;

    for(i = 0; i < 256; i++) {
        if(count[i] != 0) {
            flag = 0;
            break;
        }
    }

    if(flag)
        printf("Anagram");
    else
        printf("Not Anagram");

    return 0;
}