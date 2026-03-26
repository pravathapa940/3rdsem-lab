#include <stdio.h>
#include <math.h>

// Function f(x) = x^3 + x^2 - 3x - 3
double f(double x) {
    return x*x*x + x*x - 3*x - 3;
}

int main() {
    double a = 1, b = 2, c;  // choose valid interval where f(a)*f(b) < 0
    int iteration = 0;

    // Check valid interval
    if (f(a) * f(b) >= 0) {
        printf("Invalid interval: f(a) and f(b) must have opposite signs.\n");
        return 1;
    }

    printf("Bisection Method for f(x) = x^3 + x^2 - 3x - 3\n");
    printf("Initial interval: (%.3f, %.3f)\n\n", a, b);

    while ((b - a) >= 0.001) {
        iteration++;

        c = (a + b) / 2.0;

        printf("Iteration %d: a = %.3f, b = %.3f, c = %.3f, f(c) = %.3f\n",
               iteration, a, b, c, f(c));

        // If root found or close enough
        if (fabs(f(c)) < 0.001)
            break;

        if (f(a) * f(c) < 0)
            b = c;
        else
            a = c;
    }

    printf("\nApproximate root after %d iterations = %.3f\n", iteration, c);

    return 0;
}

