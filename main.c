#include <stdio.h>

int main() {
  int k;
  scanf("%d", &k); 
  long long tien = 0;
  if( k<= 50){
    tien = 1LL* 1678 * k;
  } 
  else if(k<= 100){
    tien = 1678 * 50LL  + 1734 * (k - 50);
  }
  else if(k<= 200){
    tien = 1678 * 50LL + 1734 * 50LL + 2014 * (k - 100); 
  } 
  else if(k<= 300){
    tien = 1678 * 50LL + 1734 * 50LL + 2014 * 100LL + 2536 * (k - 200);
  } 
  else if(k<= 400){
    tien = 1678 * 50LL + 1734 * 50LL + 2014 * 100LL + 2536 * 100LL + 2834 * (k - 300);
  } 
  else
    tien = 1678 * 50LL + 1734 * 50LL + 2014 * 100LL + 2536 * 100LL + 2834 * 100LL + (k - 400) * 2927;
  printf ("%lld\n", tien);
  return 0;
  }
