#include <stdio.h>
#include <math.h>

float f(float x)
{
    return 1/x;   // Example: f(x) = x^2
}

int main()
{
	printf("Program by:Prava Thapa.\n");
    float a, b, h, x1, x2, integral;

    printf("Enter lower limit (a): ");
    scanf("%f", &a);

    printf("Enter upper limit (b): ");
    scanf("%f", &b);

    h = (b - a) / 3;

    x1 = a + h;
    x2 = a + 2 * h;

    integral = (3 * h / 8) * (f(a) + 3*f(x1) + 3*f(x2) + f(b));

    printf("Value of integration using Simpson's 3/8 Rule = %f\n", integral);

    return 0;
}
