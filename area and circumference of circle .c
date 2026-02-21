#include<stdio.h>
int main()
{
    float r, area, circumference;
    scanf("%f",&r);
    area = 3.14 * r * r;
    circumference = 2 * 3.14 * r;
    printf("Area of circle is %f\n",area);
    printf("Circumference of circle is %f\n",circumference);
}