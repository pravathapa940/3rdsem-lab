#include <stdio.h>
#include <math.h>

float f(float x, float y)
{
    return x * y;   // Example function
}

int main()
{
	printf("Program by:Prava Thapa.\n");
    float a, b, c, d;
    int nx, ny, i, j;
    float hx, hy, sum = 0, x, y;

    printf("Enter limits for x (a b): ");
    scanf("%f %f", &a, &b);

    printf("Enter limits for y (c d): ");
    scanf("%f %f", &c, &d);

    printf("Enter number of subintervals in x: ");
    scanf("%d", &nx);

    printf("Enter number of subintervals in y: ");
    scanf("%d", &ny);

    hx = (b - a) / nx;
    hy = (d - c) / ny;

    for(i = 0; i <= nx; i++)
    {
        x = a + i * hx;

        for(j = 0; j <= ny; j++)
        {
            y = c + j * hy;

            if((i==0 || i==nx) && (j==0 || j==ny))
                sum += f(x,y);
            else if(i==0 || i==nx || j==0 || j==ny)
                sum += 2 * f(x,y);
            else
                sum += 4 * f(x,y);
        }
    }

    sum = (hx * hy / 4) * sum;

    printf("Value of Double Integration (Trapezoidal Rule) = %f\n", sum);

    return 0;
}
