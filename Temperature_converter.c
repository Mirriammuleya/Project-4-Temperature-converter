#include <stdio.h>

int main() {
    double celsius;
    double fahrenheit;

    printf("Enter temperature in Celsius: ");
    if (scanf("%lf", &celsius) != 1) return 1;
    double f = (celsius * 9.0 / 5.0) + 32.0;
    printf("In Fahrenheit: %g\n\n", f);

    printf("Enter temperature in Fahrenheit: ");
    if (scanf("%lf", &fahrenheit) != 1) return 1;
    double c = (fahrenheit - 32.0) * 5.0 / 9.0;
    printf("In Celsius: %g\n", c);

    return 0;
}
