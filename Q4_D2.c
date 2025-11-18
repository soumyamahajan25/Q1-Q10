#include<stdio.h>
int main(){
    int radius;
    printf("Enter radius :");
    scanf("%d",&radius);
    int area,circumference;
    area = 3.14 * radius * radius;
    circumference = 2 * 3.14 * radius;
    printf("The area of the circle is :%d\n",area);
    printf("The circumference of the circle is :%d",circumference);
    return 0;
}