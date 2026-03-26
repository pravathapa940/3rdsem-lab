#include <stdio.h>
#include <math.h>

int main()
{
    float u1=0,u2=0,u3=0,u4=0;
    float e;

    do
    {
        float o1=u1,o2=u2,o3=u3,o4=u4;

        u1=(200+100+u2+u3)/4;
        u2=(200+100+u1+u4)/4;
        u3=(200+100+u1+u4)/4;
        u4=(100+200+u2+u3)/4;

        e=fabs(u1-o1)+fabs(u2-o2)+fabs(u3-o3)+fabs(u4-o4);

    }while(e>0.001);
	printf("Program By : Prava Thapa\n");
    printf("Final Interior Values:\n");
    printf("u(1,1) = %.2f\n",u1);
    printf("u(1,2) = %.2f\n",u2);
    printf("u(2,1) = %.2f\n",u3);
    printf("u(2,2) = %.2f\n",u4);

    return 0;
}
