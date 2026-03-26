#include <stdio.h>

int main() {
	printf("Program by:Prava Thapa\n");
    int n, i, j;
    float x[20], y[20], xp, yp = 0, term;

    printf("--- Lagrange's Interpolation ---\n");
    printf("Enter number of data points: ");
    scanf("%d", &n);

    printf("Enter the data points (x):\n");
    for (i = 0; i < n; i++) {
        printf("x%d = ", i);
        scanf("%f", &x[i]);
    }

    printf("Enter the data points (y):\n");
    for (i = 0; i < n; i++) {
        printf("%d = ", i);
        scanf("%f", &y[i]);
    }

    printf("Enter the value of x to find f(x): ");
    scanf("%f", &xp);

    for (i = 0; i < n; i++) {
        term = y[i];
        for (j = 0; j < n; j++) {
            if (j != i) {
                term = term * (xp - x[j]) / (x[i] - x[j]);
            }
        }
        yp = yp + term;
    }

    printf("\nThe approximate value at x = %.3f is f(x) = %.3f\n", xp, yp);

    return 0;
}

