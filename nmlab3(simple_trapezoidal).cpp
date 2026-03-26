
#include <stdio.h>
#include <math.h>

float f(float x)
{
    return x * x*x+2;   // Example function
}

int main()
{
	printf("Program by:Prava Thapa.\n");
    float a, b, h, integral;

    printf("Enter lower limit (a): ");
    scanf("%f", &a);

    printf("Enter upper limit (b): ");
    scanf("%f", &b);

    h = b - a;   // since n = 1

    integral = (h / 2) * (f(a) + f(b));

    printf("Value of integration using Simple Trapezoidal Rule = %f\n", integral);

    return 0;
}
