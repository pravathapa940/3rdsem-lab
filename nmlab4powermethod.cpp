#include <stdio.h>
#include <math.h>

int main()
{
    int n, i, j, iteration = 0;
    float a[10][10], x[10], x_new[10];
    float lambda_old = 0, lambda_new, error, tolerance;

    printf("Enter order of matrix: ");
    scanf("%d", &n);

    printf("\nEnter matrix elements:\n");
    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%f", &a[i][j]);
        }
    }

    printf("\nEnter initial guess vector:\n");
    for(i = 0; i < n; i++)
    {
        scanf("%f", &x[i]);
    }

    printf("\nEnter tolerance: ");
    scanf("%f", &tolerance);

    do {
        // Multiply matrix A with vector x
        for(i = 0; i < n; i++)
        {
            x_new[i] = 0;

            for(j = 0; j < n; j++)
            {
                x_new[i] += a[i][j] * x[j];
            }
        }

        // Find largest element in new vector
        lambda_new = fabs(x_new[0]);

        for(i = 1; i < n; i++)
        {
            if(fabs(x_new[i]) > lambda_new)
                lambda_new = fabs(x_new[i]);
        }

        // Normalize the new vector
        for(i = 0; i < n; i++)
        {
            x[i] = x_new[i] / lambda_new;
        }

        error = fabs(lambda_new - lambda_old);ww
        lambda_old = lambda_new;

        iteration++;

    } while(error > tolerance);

    printf("\nLargest Eigenvalue = %f", lambda_new);
    printf("\nNumber of iterations = %d\n", iteration);

    printf("\nCorresponding Eigenvector:\n");
    for(i = 0; i < n; i++)
    {
        printf("%f\n", x[i]);
    }

    return 0;
}


