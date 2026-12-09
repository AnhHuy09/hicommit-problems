#include <stdio.h>

int main() {
  int k;
  scanf("%d", &k);
  long long tiendien = 0;
  if (k<=50) {
    tiendien +=k * 1678;
    k -= 0;  
  }else{
    tiendien += 50 * 1678;
    k -= 50;
  }
  if (k<=50){
    tiendien += k * 1734;
    k-=0; 
  }else{
    tiendien += 50 * 1734;
    k-=50;    
  }
  if (k<=50){
    tiendien += k * 2014;
    k-=0;
  }else{
    tiendien += 100 * 2014;
    k-=100;
  }
  if (k<=100){
    tiendien += k * 2536;
    k-=0;
  }else{
    tiendien += 100 * 2536;
    k-=100;
  }
  if (k<=100){
    tiendien += k * 2834;
    k-=0;
  }else{
    tiendien +=100 * 2834;
    k-=100;
  }
  if (k<=0){
    tiendien += k * 2927;
  }
  printf("%lld",tiendien);  
  return 0;
}