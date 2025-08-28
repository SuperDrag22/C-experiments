#include <stdio.h>

int main(){
    int length = 5;
    int width = 10;

    int a = length * width;
    int p = 2*(length+width);

    printf("\nThe area is: %d\n",a);
    printf("The perimeter is: %d",p);

    return 0;
}