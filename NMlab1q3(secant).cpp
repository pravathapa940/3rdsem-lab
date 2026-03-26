#include <stdio.h>
#include <math.h>

double f(double x)
{
    return x*x*x+x*x-3*x-3;   
}

int main()
{
    double x0, x1, x2;
    double tolerance = 0.0001;
    int iteration = 0;

    printf("Enter two initial guesses: ");
    scanf("%lf %lf", &x0, &x1);

    do
    {
        if (f(x1) - f(x0) == 0)
        {
            printf("Division by zero error. Method fails.\n");
            return 0;
        }

        x2 = x1 - (f(x1) * (x1 - x0)) / (f(x1) - f(x0));
        iteration++;

        x0 = x1;
        x1 = x2;

    } while (fabs(f(x2)) > tolerance);

    printf("\nEstimated root = %.6lf", x2);
    printf("\nFunctional value at root f(x) = %.6lf", f(x2));
    printf("\nRequired number of iterations = %d\n", iteration);

    return 0;
}

