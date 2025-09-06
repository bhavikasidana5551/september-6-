#include <stdio.h>
int main(){
    int n1,n2;
    printf("enter first number:");
    scanf("%d",&n1);
    printf("enter second number:");
    scanf("%d",&n2);
    printf("before swaping of both numbers:");
    printf("value of number 1: %d \n",n1);
    printf("value of number 2: %d \n",n2);
    n1 = n1*n2;
    n2 = n1/n2;
    n1 = n1/n2;
    printf("before swaping of both numbers:");
printf("value of number 1: n1=%d \n",n1);
printf("value of number 2: n2=%d \n",n2);
    return 0;
}
