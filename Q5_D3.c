#include <stdio.h>
int main(){
    float x;
    printf("Temperature in celcius :");
    scanf("%f",&x);
    float y;
    y = (x*9/5)+32;
    printf("Temperature in fahrenheit :%f",y);
    return 0;
}