#include <stdio.h>
#include <math.h>

int main()
{
	printf("Program by: Prava Thapa.\n");
    int n, i, j, iteration = 0;
    float a[20][20], b[20], x[20], x_new[20];
    float error, tolerance;

    printf("Enter number of equations: ");
    scanf("%d", &n);

    printf("\nEnter coefficient matrix:\n");
    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%f", &a[i][j]);
        }
    }

    printf("\nEnter constant terms:\n");
    for(i = 0; i < n; i++)
    {
        scanf("%f", &b[i]);
    }

    printf("\nEnter initial guesses:\n");
    for(i = 0; i < n; i++)
    {
        scanf("%f", &x[i]);
    }

    printf("\nEnter tolerance: ");
    scanf("%f", &tolerance);

    do {
        for(i = 0; i < n; i++)
        {
            x_new[i] = b[i];

            for(j = 0; j < n; j++)
            {
                if(i != j)
                {
                    x_new[i] = x_new[i] - a[i][j] * x[j];
                }
            }

            x_new[i] = x_new[i] / a[i][i];
        }

        error = 0;

        for(i = 0; i < n; i++)
        {
            error = error + fabs(x_new[i] - x[i]);
            x[i] = x_new[i];
        }

        iteration++;

    } while(error > tolerance);

    printf("\nSolution after %d iterations:\n", iteration);

    for(i = 0; i < n; i++)
    {
        printf("x[%d] = %f\n", i+1, x[i]);
    }

    return 0;
}

