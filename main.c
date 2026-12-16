#include <stdio.h>

int main() {
  long long n;
  sacnf("%lld", &n);
  int sum=0;
  while (n>0){
     n /=10;
     sum += n % 10;
  }
  printf("%d", Sum);
  return 0;
}