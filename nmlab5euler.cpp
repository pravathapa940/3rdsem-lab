#include <stdio.h>
#include <math.h>

// Define the differential equation dy/dx = f(x, y)
double function(double x, double y)
{
    return (x + y);   // dy/dx = x + y
}

void euler_method(double x0, double y0, double h, double x_target)
{
    double x = x0;
    double y = y0;

    printf("\nStep size h = %.2lf\n", h);
    printf("-----------------------------------\n");
    printf("   x value   |   y approximation   \n");
    printf("-----------------------------------\n");

    printf("%lf    |    %lf\n", x, y);

    while (x < x_target)
    {
        double slope = function(x, y);

        y = y + h * slope;   // Euler formula
        x = x + h;

        printf("%lf    |    %lf\n", x, y);
    }

    printf("-----------------------------------\n");
    printf("Approximate solution at x = %lf is %lf\n", x_target, y);
}

int main()
{
	printf("Program by: Prava Thapa\n");
    double x0 = 0.0;
    double y0 = 1.0;
    double x_target = 0.4;

    // Run for two step sizes
    euler_method(x0, y0, 0.2, x_target);
    euler_method(x0, y0, 0.1, x_target);

    return 0;
}
