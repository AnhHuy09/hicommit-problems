
#include <stdio.h>

int main(void) {
    int n, i;
    int gt = 1;
    (scanf("%d", &n);
    for (i = 1; i < n; i++) {
        gt *= i;
    }
    printf("%d\n", gt);
    return 0;
}