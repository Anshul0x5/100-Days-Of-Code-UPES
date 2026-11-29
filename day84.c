#include <stdio.h>

enum Status {
    SUCCESS, FAILURE, TIMEOUT
};

int main() {
    enum Status s;

    scanf("%d", (int *)&s);

    switch(s) {
        case SUCCESS:
            printf("Operation successful");
            break;

        case FAILURE:
            printf("Operation failed");
            break;

        case TIMEOUT:
            printf("Time out");
            break;

        default:
            printf("Invalid status");
    }

    return 0;
}