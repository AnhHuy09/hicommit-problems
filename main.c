
#include <stdio.h>

int main(void) {
    int n, gt, i;
    gt = 1;
    scanf("%d", &n);
    for (i = 1; i <= n; i+=1){
        gt =gt*i;
    }
    printf("%d", gt);
    return 0;
}