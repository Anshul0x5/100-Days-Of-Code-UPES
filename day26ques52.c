#include <stdio.h>

int main() {
    int i, j;

    for(i = 1; i <= 5; i++) {
        int count = (i <= 3) ? (2*i-1) : (9-2*i);

        for(j = 1; j <= count; j++)
            printf("*\n");

        if(i < 5)
            printf("\n");
    }

    return 0;
}