#include <stdio.h>
#include <math.h>

int main()
{
    float h=0.5;
    float f1=0,f2=0,f3=0,f4=0;
    float x1=0.5,y1=0.5;
    float x2=0.5,y2=1;
    float x3=1,y3=0.5;
    float x4=1,y4=1;
    float e;

    do
    {
        float o1=f1,o2=f2,o3=f3,o4=f4;

        f1=(f2+f3-h*h*(3*x1*x1*y1))/4;
        f2=(f1+f4-h*h*(3*x2*x2*y2))/4;
        f3=(f1+f4-h*h*(3*x3*x3*y3))/4;
        f4=(f2+f3-h*h*(3*x4*x4*y4))/4;

        e=fabs(f1-o1)+fabs(f2-o2)+fabs(f3-o3)+fabs(f4-o4);

    }while(e>0.001);
	printf("Program By : Prava Thapa\n");
    printf("Final Results:\n");
    printf("f(0.5,0.5) = %.4f\n",f1);
    printf("f(0.5,1)   = %.4f\n",f2);
    printf("f(1,0.5)   = %.4f\n",f3);
    printf("f(1,1)     = %.4f\n",f4);

    return 0;
}
