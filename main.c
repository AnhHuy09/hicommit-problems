#include <stdio.h>

int main() {
  long long n;
  scanf("%lld", &n);
  int count =0;
  while (n > 0)
    n /=10;
    count+=1;
  printf("%d", count);
  return 0;
}