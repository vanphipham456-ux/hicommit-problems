#include <stdio.h>
int main() {
   int n;
   int dem = 0;
   scanf("%d", &n);
  do {
      n = n / 10;
      dem = dem + 1;
    } while (n > 0);
    printf("%d", dem);
  return 0;
}