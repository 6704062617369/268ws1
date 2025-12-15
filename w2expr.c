
#include <stdio.h>
#include <math.h>
int main(){
    float a,b,c,d;

    float a1,a2,a3,a4,a5;
    a=1, b=1, c=-5, d=1;
    a1 = ((3*a)/5)+(1/b);
    a2 = ((3*a)+(5*b))/(2+c);
    a3 = (((pow(4,(3+c)))-(5*d))*2)/7.00;
    a4 = sqrt((2+(8*b))/a);
    a5 = cbrt((pow(b,2)-(4*d)));
    printf("\n%.2f\n",a1);
    printf("%.2f\n",a2);
    printf("%.2f\n",a3);
    printf("%.2f\n",a4);
    printf("%.2f\n",a5);

    a=9, b=2, c=0, d=1;
    a1 = ((3*a)/5)+(1/b);
    a2 = ((3*a)+(5*b))/(2+c);
    a3 = (((pow(4,(3+c)))-(5*d))*2)/7.00;
    a4 = sqrt((2+(8*b))/a);
    a5 = cbrt((pow(b,2)-(4*d)));

    printf("\n%.2f\n",a1);
    printf("%.2f\n",a2);
    printf("%.2f\n",a3);
    printf("%.2f\n",a4);
    printf("%.2f\n",a5);
    
    a=0, b=3, c=3, d=3;
    a1 = ((3*a)/5)+(1/b);
    a2 = ((3*a)+(5*b))/(2.00+c);
    a3 = (((pow(4,(3+c)))-(5*d))*2)/7.00;
    a4 = sqrt((2+(8*b))/a);
    a5 = cbrt((pow(b,2)-(4*d)));

    printf("\n%.2f\n",a1);
    printf("%.2f\n",a2);
    printf("%.2f\n",a3);
    printf("%.2f\n",a4);
    printf("%.2f\n",a5);
}
