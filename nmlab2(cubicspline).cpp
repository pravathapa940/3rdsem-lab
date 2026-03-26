#include <stdio.h>

int main()
{
	printf("Program by:Prava Thapa.\n");
    int n, i, j;
    float x[20], y[20];
    float h[20], a[20], b[20], c[20], d[20];
    float alpha[20], l[20], mu[20], z[20];
    float xp, yp;

    printf("Enter number of data points: ");
    scanf("%d", &n);

    printf("Enter data points (x and y):\n");
    for (i = 0; i < n; i++)
        scanf("%f %f", &x[i], &y[i]);

  // Compute h[i] */
    for (i = 0; i < n - 1; i++)
        h[i] = x[i + 1] - x[i];

    //: Compute alpha */
    for (i = 1; i < n - 1; i++)
        alpha[i] = (3 / h[i]) * (y[i + 1] - y[i])
                 - (3 / h[i - 1]) * (y[i] - y[i - 1]);

    /* Step 3: Solve tridiagonal system */
    l[0] = 1;
    mu[0] = 0;
    z[0] = 0;

    for (i = 1; i < n - 1; i++)
    {
        l[i] = 2 * (x[i + 1] - x[i - 1]) - h[i - 1] * mu[i - 1];
        mu[i] = h[i] / l[i];
        z[i] = (alpha[i] - h[i - 1] * z[i - 1]) / l[i];
    }

    l[n - 1] = 1;
    z[n - 1] = 0;
    c[n - 1] = 0;

    /* Step 4: Back substitution */
    for (j = n - 2; j >= 0; j--)
    {
        c[j] = z[j] - mu[j] * c[j + 1];
        b[j] = (y[j + 1] - y[j]) / h[j]
             - h[j] * (c[j + 1] + 2 * c[j]) / 3;
        d[j] = (c[j + 1] - c[j]) / (3 * h[j]);
        a[j] = y[j];
    }

    printf("Enter value of x to find y: ");
    scanf("%f", &xp);

    /* Step 5: Find interval */
    for (i = 0; i < n - 1; i++)
    {
        if (xp >= x[i] && xp <= x[i + 1])
        {
            yp = a[i]
               + b[i] * (xp - x[i])
               + c[i] * (xp - x[i]) * (xp - x[i])
               + d[i] * (xp - x[i]) * (xp - x[i]) * (xp - x[i]);
            break;
        }
    }

    printf("Interpolated value at x = %.3f is y = %.3f\n", xp, yp);

    return 0;
}

