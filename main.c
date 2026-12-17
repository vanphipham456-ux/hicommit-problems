#include <stdio.h>

int main() {
  float dtb;
  scanf("f", &dtb);
  if (dtb >= 9.0 && dtb <= 10){
    printf("A");
  } 
  else if (dtb >= 8.0 && < 9.0){
    printf("B+");
  }
  else if (dtb >= 7.0 && < 8.0){
    printf("B");
  }
  else if (dtb >= 6.5 && < 7.0){
    printf("C+");
  }
    else if (dtb >=5.5 && dtb < 6.5){
      printf("C");
  }
    else if (dtb >= 5.0 && dtb < 5.5){
      printf("D+");
  }
   else if (dtb 4.0 && dtb < 5.0){
     prinf("D");
   } else {
     printf("F");
   }
  return 0;
}