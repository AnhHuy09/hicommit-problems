#include <stdio.h>

int main() {
  int n, i = 2,dem =0;
  scanf("%d", &n);
  if (n<2){
    printf("NO");
    return 0;
  }
  while (i<=n/2){
    if(n%i==0){
      dem++;
    }
    i++;
  }
  if(dem==0){
    printf("YES");
  }else{
    printf("NO");
  }
  return 0;
}