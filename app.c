#include <stdio.h>
#include "functions.h"

int main()
{
    printf("Enter the current temperature:");
    float temp;
    scanf("%f", &temp);
    printf("You entered: %.2f\n", temp);
    float celsius = convert(temp);
    printf("%.2f F is %.2f C\n", temp, celsius);
    return 0;
}