#include <stdio.h>

int main()
{
	printf("Program by: Prava Thapa\n");
    int n, i;
    double x, result;

    // Input degree of polynomial
    printf("Enter degree of polynomial: ");
    scanf("%d", &n);

    double a[n + 1];

    // Input coefficients
    printf("Enter coefficients from highest degree to constant term:\n");
    for (i = 0; i <= n; i++)
    {
        scanf("%lf", &a[i]);
    }

    // Input value of x
    printf("Enter value of x: ");
    scanf("%lf", &x);

    // Horner's Method
    result = a[0];
    for (i = 1; i <= n; i++)
    {
        result = result * x + a[i];
    }

    // Output result
    printf("\nValue of polynomial at x = %.2lf is %.6lf\n", x, result);

    return 0;
}

