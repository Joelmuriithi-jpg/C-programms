//Reg no: CT100/G/30656/26//
// Name: Joel muriithi//

#include <stdio.h>

float convertToCelsius(float fahrenheit) {

    float celsius;

    celsius = (fahrenheit - 32) * 5.0 / 9.0;

    return celsius;
}

int main() {

    float fahrenheit, celsius;

    printf("Enter temperature in Fahrenheit: ");
    scanf("%f", &fahrenheit);

    celsius = convertToCelsius(fahrenheit);

    printf("Temperature in Celsius: %.2f C\n", celsius);

    return 0;
}