#include <stdio.h>

int main() {
  int n;
  scanf("%lld", &n);
  int a = 0;
  while (n >0){
    a += n % 10;
    n /= 10;
  }
  printf("%d", a, n);
  return 0;
}