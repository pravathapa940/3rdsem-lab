#include <stdio.h>
#include <math.h>

float f(float x)
{
    return exp(-x/2);   // Example function
}

int main()
{
	printf("Program by:Prava Thapa.\n");
    float a, b, integral = 0;
    float x, x1, x2, x3;
    int choice;

    printf("Enter lower limit (a): ");
    scanf("%f", &a);

    printf("Enter upper limit (b): ");
    scanf("%f", &b);

    printf("\nChoose Gauss Points:\n");
    printf("1. One-Point\n");
    printf("2. Two-Point\n");
    printf("3. Three-Point\n");
    printf("Enter choice: ");
    scanf("%d", &choice);

    float mid = (a + b) / 2;
    float half = (b - a) / 2;

    switch(choice)
    {
        case 1:
            // 1-point: ? = 0, weight = 2
            integral = (b - a) * f(mid);
            break;

        case 2:
            // 2-point: ? = ±1/v3 , weight = 1
            x1 = mid - half / sqrt(3);
            x2 = mid + half / sqrt(3);

            integral = half * (f(x1) + f(x2));
            break;

        case 3:
            // 3-point: ? = 0, ±v(3/5)
            x1 = mid;
            x2 = mid - half * sqrt(3.0/5.0);
            x3 = mid + half * sqrt(3.0/5.0);

            integral = half * ( (8.0/9.0)*f(x1)
                               + (5.0/9.0)*f(x2)
                               + (5.0/9.0)*f(x3) );
            break;

        default:
            printf("Invalid choice!\n");
            return 0;
    }

    printf("Value of integration using Gauss Method = %f\n", integral);

    return 0;
}
