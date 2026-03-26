#include <stdio.h>

int main()
{
	printf("Program by: Prava Thapa.\n");
    int n, i, j, k;
    float a[20][20], b[20], x[20], ratio;

    printf("Enter number of unknowns: ");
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

    // Forward Elimination
    for(i = 0; i < n-1; i++)
    {
        for(j = i+1; j < n; j++)
        {
            ratio = a[j][i] / a[i][i];

            for(k = 0; k < n; k++)
            {
                a[j][k] = a[j][k] - ratio * a[i][k];
            }

            b[j] = b[j] - ratio * b[i];
        }
    }

    // Back Substitution
    x[n-1] = b[n-1] / a[n-1][n-1];

    for(i = n-2; i >= 0; i--)
    {
        x[i] = b[i];

        for(j = i+1; j < n; j++)
        {
            x[i] = x[i] - a[i][j] * x[j];
        }

        x[i] = x[i] / a[i][i];
    }

    // Display Solution
    printf("\nSolution:\n");
    for(i = 0; i < n; i++)
    {
        printf("x[%d] = %f\n", i+1, x[i]);
    }

    return 0;
}

