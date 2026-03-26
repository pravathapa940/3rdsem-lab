#include <stdio.h>
#include <math.h>

float f(float x)
{
    return 1/x;   // Example function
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

    printf("Enter number of subintervals (n, multiple of 3): ");
    scanf("%d", &n);

    if(n % 3 != 0)
    {
        printf("Error! n must be a multiple of 3.\n");
        return 0;
    }

    h = (b - a) / n;

    sum = f(a) + f(b);

    for(i = 1; i < n; i++)
    {
        if(i % 3 == 0)
            sum = sum + 2 * f(a + i * h);
        else
            sum = sum + 3 * f(a + i * h);
    }

    integral = (3 * h / 8) * sum;

    printf("Value of integration using Composite Simpson's 3/8 Rule = %f\n", integral);

    return 0;
}
