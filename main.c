#include <stdio.h>
int main() {
    int d, m, y;
    int maxd;
    if (scanf("%d %d %d", &d, &m, &y) != 3) {
        printf("INVALID");
        return 0;
    }
    if (y < 1 || m < 1 || m > 12) {
        printf("INVALID");
        return 0;
    }
    if (m == 1 || m == 3 || m == 5 || m == 7 || m == 8 || m == 10 || m == 12) {
        maxd = 31;
    } else if (m == 4 || m == 6 || m == 9 || m == 11) {
        maxd = 30;
    } else {
        if ((y % 400 == 0) || (y % 4 == 0 && y % 100 != 0)) {
            maxd = 29;
        } else {
            maxd = 28;
        }
    }
    if (d >= 1 && d <= maxd) {
        printf("VALID");
    } else {
        printf("INVALID");
    }
    return 0;
}