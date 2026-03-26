#include <stdio.h>
#include <math.h>

int main()
{
    int n,i, j, iteration = 0;
    float a[10][10], b[10], x[10];
    float error, tolerance;

    printf("Enter number of equations: ");
    scanf("%d", &n);

    printf("\nEnter coefficients row-wise:\n");
    for(i = 0; i < 3; i++)
    {
        for(j = 0; j < 3; j++)
        {
            scanf("%f", &a[i][j]);
        }
    }

    printf("\nEnter constant terms:\n");
    for(i = 0; i < 3; i++)
    {
        scanf("%f", &b[i]);
    }

    printf("\nEnter tolerance: ");
    scanf("%f", &tolerance);

    // Initial guesses
    x[0] = b[0] / a[0][0];  // x1 = b1 / a11
    x[1] = 0;               // x2 = 0
    x[2] = 0;               // x3 = 0

    do {
        error = 0;

        // Update x1
        float old = x[0];
        x[0] = (b[0] - a[0][1]*x[1] - a[0][2]*x[2]) / a[0][0];
        error += fabs(x[0] - old);

        // Update x2
        old = x[1];
        x[1] = (b[1] - a[1][0]*x[0] - a[1][2]*x[2]) / a[1][1];
        error += fabs(x[1] - old);

        // Update x3
        old = x[2];
        x[2] = (b[2] - a[2][0]*x[0] - a[2][1]*x[1]) / a[2][2];
        error += fabs(x[2] - old);
        

        iteration++;

    } while(error > tolerance);

    printf("\nSolution after %d iterations:\n", iteration);
    printf("x1 = %f\n", x[0]);
    printf("x2 = %f\n", x[1]);
    printf("x3 = %f\n", x[2]);

    return 0;
}
