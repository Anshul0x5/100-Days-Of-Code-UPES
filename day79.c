#include <stdio.h>

int main() {
    FILE *fp;
    int n, count = 0;
    long long sum = 0;

    fp = fopen("numbers.txt", "r");

    if(fp == NULL) {
        printf("File not found");
        return 1;
    }

    while(fscanf(fp, "%d", &n) == 1) {
        sum += n;
        count++;
    }

    if(count > 0) {
        printf("Sum = %lld\n", sum);
        printf("Average = %.2f", (double)sum/count);
    }
    else {
        printf("No numbers found");
    }

    fclose(fp);

    return 0;
}