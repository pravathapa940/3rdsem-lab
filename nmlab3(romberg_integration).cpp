#include <stdio.h>
#include <math.h>

#define MAX 10

float f(float x)
{
    return x * x;   // Example function
}

int main()
{
	printf("Program by:Prava Thapa.\n");
    float a, b, R[MAX][MAX], h, sum;
    int i, j, k, n;

    printf("Enter lower limit (a): ");
    scanf("%f", &a);

    printf("Enter upper limit (b): ");
    scanf("%f", &b);

    printf("Enter number of rows in Romberg table: ");
    scanf("%d", &n);

    h = b - a;
    R[0][0] = (h/2) * (f(a) + f(b));

    for(i = 1; i < n; i++)
    {
        h = h/2;
        sum = 0;

        for(k = 1; k <= pow(2,i-1); k++)
            sum += f(a + (2*k - 1)*h);

        R[i][0] = 0.5*R[i-1][0] + h*sum;

        for(j = 1; j <= i; j++)
            R[i][j] = R[i][j-1] + 
                     (R[i][j-1] - R[i-1][j-1]) / (pow(4,j) - 1);
    }

    printf("Value using Romberg Integration = %f\n", R[n-1][n-1]);

    return 0;
}
