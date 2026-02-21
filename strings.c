#include<stdio.h>
#include<string.h>
int main(){
    char name [4]="ram";
    char copyname[4];
    char good[10]="good ";
    char morning[10]="morning";
    printf("name=%s\n",name);
    printf("length of string=%lu\n",strlen(name));
    strcpy(copyname,name);
    printf("copy name: %s\n", copyname);
    strcat(good,morning);
    printf("after concatenation: %s\n",good);
    pr

    return 0;
}
