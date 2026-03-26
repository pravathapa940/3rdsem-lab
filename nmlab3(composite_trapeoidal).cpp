#include <stdio.h>
#include <math.h>

// Define the function
float f(float x)
{
    return exp(x);   // Example: f(x) = x^2
}

int main()
{
	printf("Program by:Prava Thapa.\n");
    float a, b, h, sum = 0, integral;
    int n, i;

    printf("Enter lower limit (a): ");
    scanf("%f", &a);

    printf("Enter upper limit (b): ");
    scanf("%f", &b);

    printf("Enter number of subintervals (n): ");
    scanf("%d", &n);

    h = (b - a) / n;

    // Add first and last term
    sum = f(a) + f(b);

    // Add middle terms
    for(i = 1; i < n; i++)
    {
        sum = sum + 2 * f(a + i * h);
    }

    integral = (h / 2) * sum;

    printf("\nValue of integration using Composite Trapezoidal Rule = %f\n", integral);

    return 0;
}
