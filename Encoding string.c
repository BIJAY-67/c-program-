#include<stdio.h>
int main(){
char s[100];
fgets(s,100,stdin);
for(int i=0;s[i];i++) s[i]+=1;
puts(s);
}
