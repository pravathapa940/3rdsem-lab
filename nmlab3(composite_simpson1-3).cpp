#include <stdio.h>
#include <math.h>

float f(float x)
{
    return x * x;   // Example function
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

    printf("Enter number of subintervals (n, even number): ");
    scanf("%d", &n);

    if(n % 2 != 0)
    {
        printf("Error! n must be even.\n");
        return 0;
    }

    h = (b - a) / n;

    sum = f(a) + f(b);

    for(i = 1; i < n; i++)
    {
        if(i % 2 == 0)
            sum = sum + 2 * f(a + i * h);
        else
            sum = sum + 4 * f(a + i * h);
    }

    integral = (h / 3) * sum;

    printf("Value of integration using Composite Simpson's 1/3 Rule = %f\n", integral);

    return 0;
}
