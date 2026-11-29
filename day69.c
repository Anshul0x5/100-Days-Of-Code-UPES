#include <stdio.h>

int main() {
    int a[100], n, i, j;

    scanf("%d", &n);

    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    for(i = 0; i < n; i++) {
        if(a[i] < 0 || a[i] >= n) {
            printf("Invalid input");
            return 0;
        }

        if(a[a[i]] < 0) {
            printf("%d", a[i]);
            return 0;
        }

        a[a[i]] = -a[a[i]];
    }

    return 0;
}