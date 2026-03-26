#include <stdio.h>
#include <math.h>

float f(float x)
{
    return x * x;   // Example: f(x) = x^2
}

int main()
{
	printf("Program by:Prava Thapa.\n");

    float a, b, h, integral, x1;

    printf("Enter lower limit (a): ");
    scanf("%f", &a);

    printf("Enter upper limit (b): ");
    scanf("%f", &b);

    h = (b - a) / 2;

    x1 = (a + b) / 2;

    integral = (h / 3) * (f(a) + 4 * f(x1) + f(b));

    printf("Value of integration using Simpson's 1/3 Rule = %f\n", integral);

    return 0;
}
