#include <stdio.h>

int main()
{
  int k;
  scanf("%d", &k);
  long long tiendien = 0;

  if (k <= 50) {
    tiendien += (long long)k * 1678;
    k = 0;
  } else {
    tiendien += 50LL * 1678;
    k -= 50;
  }

  if (k <= 50) {
    tiendien += (long long)k * 1734;
    k = 0;
  } else {
    tiendien += 50LL * 1734;
    k -= 50;    
  }

  if (k <= 100) {
    tiendien += (long long)k * 2014;
    k = 0;
  } else {
    tiendien += 100LL * 2014;
    k -= 100;
  }

  if (k <= 100) {
    tiendien += (long long)k * 2536;
    k = 0;
  } else {
    tiendien += 100LL * 2536;
    k -= 100;
  }

  if (k <= 100) {
    tiendien += (long long)k * 2834;
    k = 0;
  } else {
    tiendien += 100LL * 2834;
    k -= 100;
  }

  if (k > 0) {
    tiendien += (long long)k * 2927;
  }

  printf("%lld\n", tiendien);  
  return 0;
}
