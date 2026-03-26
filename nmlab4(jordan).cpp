#include <stdio.h>

int main()
{
	printf("Program by: Prava Thapa.\n");
    int n, i, j, k;
    float a[20][20], ratio;

    printf("Enter number of unknowns: ");
    scanf("%d", &n);

    printf("\nEnter Augmented Matrix (coefficients and constants):\n");
    for(i = 0; i < n; i++)
    {
        for(j = 0; j <= n; j++)
        {
            scanf("%f", &a[i][j]);
        }
    }

    // Applying Gauss-Jordan Elimination
    for(i = 0; i < n; i++)
    {
        if(a[i][i] == 0)
        {
            printf("Mathematical Error!");
            return 0;
        }

        for(j = 0; j < n; j++)
        {
            if(i != j)
            {
                ratio = a[j][i] / a[i][i];

                for(k = 0; k <= n; k++)
                {
                    a[j][k] = a[j][k] - ratio * a[i][k];
                }
            }
        }
    }

    // Making Diagonal Elements 1
    for(i = 0; i < n; i++)
    {
        for(j = n; j >= 0; j--)
        {
            a[i][j] = a[i][j] / a[i][i];
        }
    }

    // Display Solution
    printf("\nSolution:\n");
    for(i = 0; i < n; i++)
    {
        printf("x[%d] = %f\n", i+1, a[i][n]);
    }

    return 0;
}
