#include<stdio.h>
#include <math.h>

int main ()
{
    float a,b;
    int choice;
    printf("enter two numbers:");
    scanf("%f%f",&a,&b);
    printf("enter choice:");
    scanf("%D",choice);
    switch (choice)
    {
    case 1:
    printf("sum =%.2f",a+b);
    break;
    case 2:
    printf("difference =%.2f",a-b);
    break;
    case 3:
    printf("product = %.2f",a*b);
    break;
    case 4:
    if (b!=0)
    {
        printf("division = %.2f",a/b);
    }
    else
    {
        printf("cannot divide by zero");
    }   
    break;
     case 5:
     if (a>=0)
        {
            printf("square root of a = %.2f",sqrt(a));
        }
        else
        {
            printf("cannot calculate square root of a negative number");
        }   
        break;
        case 6:
        printf("exiting the prorgrame");
        break;
    default:
    printf("invalid choice");                           
    }
return 0;
}
