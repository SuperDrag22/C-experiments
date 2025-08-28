#include <stdio.h>

int main(){
    char name;
    int age;

    printf("Enter name: ");
    scanf("%c",&name);
    printf("Enter age: ");
    scanf("%d",&age);

    printf("\nYour name is: %c\n",name);
    printf("Your age is: %d",age);

    return 0;
}