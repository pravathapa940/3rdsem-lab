#include <stdio.h>

int main()
{
	printf("Program by:Prava Thapa\n");
    int n, i, j;
    float x[20], y[20][20];
    float xp, h, p, yp, term;

    printf("Enter number of data points: ");
    scanf("%d", &n);

    printf("Enter data points (x and y):\n");
    for (i = 0; i < n; i++)
    {
        scanf("%f %f", &x[i], &y[i][0]);
    }

    /* Construct backward difference table */
    for (j = 1; j < n; j++)
    {
        for (i = n - 1; i >= j; i--)
        {
            y[i][j] = y[i][j - 1] - y[i - 1][j - 1];
        }
    }

    printf("Enter value of x to find y: ");
    scanf("%f", &xp);

    h = x[1] - x[0];
    p = (xp - x[n - 1]) / h;

    yp = y[n - 1][0];
    term = 1;

    for (i = 1; i < n; i++)
    {
        term = term * (p + (i - 1)) / i;
        yp = yp + term * y[n - 1][i];
    }

    printf("Interpolated value at x = %.3f is y = %.3f\n", xp, yp);

    return 0;
}

