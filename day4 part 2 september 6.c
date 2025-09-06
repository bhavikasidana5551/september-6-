#include <stdio.h>
int main(){
  int x, sum;
printf("Enter a natural number : ");
  scanf("%d",&x);
sum = x*(x+1)/2;
  printf("the sum of first %d natural numbers is : %d",x,sum);
  
return 0;
}
