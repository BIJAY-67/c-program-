#include<stdio.h>
#include<math.h>
int main(){
float a,b,c,d;
scanf("%f%f%f",&a,&b,&c);
d=b*b-4*a*c;
printf("Roots=%.2f %.2f",(-b+sqrt(d))/(2*a),(-b-sqrt(d))/(2*a));
}
