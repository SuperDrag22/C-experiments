#include <stdio.h>

int main(){
    float temp_c;

    printf("Enter the temperature in Celcius: ");
    scanf("%f",&temp_c);

    float temp_f = (temp_c*(9.0/5.0)) + 32;
    printf("The temperature in Fahrenheit is: %.0f",temp_f);

    return 0;
}