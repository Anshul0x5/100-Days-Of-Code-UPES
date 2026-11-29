#include <stdio.h>

enum Months {
    JAN=1, FEB, MAR, APR, MAY, JUN,
    JUL, AUG, SEP, OCT, NOV, DEC
};

int main() {
    enum Months m;
    int days;

    for(m = JAN; m <= DEC; m++) {
        if(m == FEB)
            days = 28;
        else if(m == APR || m == JUN ||
                m == SEP || m == NOV)
            days = 30;
        else
            days = 31;

        printf("%d: %d days\n", m, days);
    }

    return 0;
}