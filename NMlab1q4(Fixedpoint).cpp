#include <stdio.h>
#include <math.h>

double f(double x)
{
    return x*x*x + x*x - 3*x - 3;
}

double g(double x)
{
    return cbrt(3*x + 3 - x*x);
}

int main()
{
    printf("Program by: Prava Thapa\n");
    double x0, x1;
    double error= 0.0001;
    int iteration = 0;

    printf("Enter initial guess: ");
    scanf("%lf", &x0);

    do
    {
        x1 = g(x0);
        iteration++;
        x0 = x1;

    } while (fabs(f(x1)) >error);

    printf("\nEstimated root = %.6lf", x1);
    printf("\nFunctional value at root f(x) = %.6lf", f(x1));
    printf("\nRequired number of iterations = %d\n", iteration);

    return 0;
}

