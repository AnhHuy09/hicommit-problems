
#include <stdio.h>

int main(void) {
    int n, i;
    int gt = 1;
    scanf("%d", &n);
    for (i = 1; i < n; i+=1){
        gt *= i;
    }
    printf("%d", gt);
    return 0;
}