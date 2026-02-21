#include<stdio.h>
int main ()
{
    float p,r,t,si;
    scanf("%f%f%f",&p,&r,&t);
    si = (p*r*t)/100;
    printf("simple interest is %f\n",si);
    return 0;
}