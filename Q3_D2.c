#include<stdio.h>
int main(){
    int length,breadth;
    printf("Enter Length :");
    scanf("%d",&length);
    printf("Enter Breadth :");
    scanf("%d",&breadth);
    int area,perimeter;
    area = (length * breadth);
    perimeter = 2 * (length + breadth);
    printf("The area of the rectangle is :%d\n",area);
    printf("The perimeter of the rectangle is :%d",perimeter);
    return 0;
}