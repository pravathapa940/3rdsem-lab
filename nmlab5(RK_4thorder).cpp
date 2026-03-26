#include <stdio.h>
#include <math.h>

// Define dy/dx = f(x,y)
double function(double x, double y)
{
    return (x + y);
}

void rk4_method(double x0, double y0, double h, double x_target)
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
        double k1 = h * function(x, y);
        double k2 = h * function(x + h/2, y + k1/2);
        double k3 = h * function(x + h/2, y + k2/2);
        double k4 = h * function(x + h, y + k3);

        y = y + (k1 + 2*k2 + 2*k3 + k4) / 6;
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

    rk4_method(x0, y0, 0.2, x_target);
    rk4_method(x0, y0, 0.1, x_target);

    return 0;
}
