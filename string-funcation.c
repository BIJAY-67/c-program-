#include<stdio.h>

int main()
{
    char name[10];
    printf("Enter your name: ");
  fgets(name, sizeof(name), stdin);
    printf("Your name is: %s\n", name);
    return 0;

}