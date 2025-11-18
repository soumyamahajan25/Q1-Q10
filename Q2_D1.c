#include<stdio.h>
int main(){
    int x,y;
    printf("Enter first number :");
    scanf("%d",&x);
    printf("Enter second number :");
    scanf("%d",&y);
    int sum = x+y;
    printf("The sum is :%d\n",sum);
    int difference = x-y;
    printf("The difference is :%d\n",difference);
    int product = x*y;
    printf("The product is :%d\n",product);
    float quotient = x/y;
    printf("The quotient is :%f\n",quotient);
    return 0;
}