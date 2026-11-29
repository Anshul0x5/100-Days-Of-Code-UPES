#include <stdio.h>

enum Operation {
    ADD = 1,
    SUBTRACT,
    MULTIPLY
};

int main() {
    enum Operation op;
    int a, b;

    scanf("%d %d %d", (int *)&op, &a, &b);

    switch(op) {
        case ADD:
            printf("%d", a+b);
            break;

        case SUBTRACT:
            printf("%d", a-b);
            break;

        case MULTIPLY:
            printf("%d", a*b);
            break;

        default:
            printf("Invalid choice");
    }

    return 0;
}