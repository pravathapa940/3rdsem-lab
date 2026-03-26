#include <stdio.h>
#include <math.h>

double f(double x)
{
    return x*x+4*x-9;
}

double df(double x)
{
    return 2*x+4;
}

int main()
{
    double x0, x1;
    double tolerance = 0.0001;
    int iteration = 0;

printf("Enter initial guess: ");
    scanf("%lf", &x0);
     // Newton's method
    do
    {
        if (df(x0) == 0)
        {
            printf("Derivative is zero. Method fails.\n");
            return 0;
        }

        x1 = x0 - f(x0) / df(x0);
        iteration++;

        x0 = x1;

    } while (fabs(f(x1)) > tolerance);

    // Output results
    printf("\nEstimated root = %.6lf", x1);
    printf("\nFunctional value at root f(x) = %.6lf", f(x1));
    printf("\nRequired number of iterations = %d\n", iteration);

    return 0;
}

