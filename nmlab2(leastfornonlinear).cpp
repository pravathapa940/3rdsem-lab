#include <stdio.h>
#include <math.h>

int main()
{
	printf("Program by:Prava Thapa.\n");
    int n, i;
    float x[20], y[20];
    float sumx = 0, sumY = 0, sumxY = 0, sumx2 = 0;
    float A, a, b, xp, yp;

    printf("Enter number of data points: ");
    scanf("%d", &n);

    printf("Enter data points (x and y):\n");
    for (i = 0; i < n; i++)
    {
        scanf("%f %f", &x[i], &y[i]);

        sumx  += x[i];
        sumY  += log(y[i]);
        sumxY += x[i] * log(y[i]);
        sumx2 += x[i] * x[i];
    }

    b = (n * sumxY - sumx * sumY) / (n * sumx2 - sumx * sumx);
    A = (sumY - b * sumx) / n;

    a = exp(A);

    printf("\nEquation of best fit curve is:\n");
    printf("y = %.4f * e^(%.4fx)\n", a, b);

    printf("\nEnter value of x to find y: ");
    scanf("%f", &xp);

    yp = a * exp(b * xp);

    printf("Estimated value of y at x = %.3f is y = %.3f\n", xp, yp);

    return 0;
}

