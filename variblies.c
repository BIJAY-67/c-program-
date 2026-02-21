#include<stdio.h>
void changeNumer(int *a){
    a  = 20;
}
int main ()
{
int a =10;
change(a);
printf("value of a = %d",a);
return 0;
}