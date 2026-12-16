#include <stdio.h>

int main() {
    int n, x, i;
    int duong = 0, am = 0, khong = 0;
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &x);
        if (x > 0) duong++;
        if (x <= 0) am++;
        if (x == 0) khong++;
    }
    printf("%d %d %d", khong, am, duong);
    return 0;
}
