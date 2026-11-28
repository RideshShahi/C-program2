#include<stdio.h>
int main(){
int a,b,c,temp;
printf("Enter the value of a , b , c");
scanf("%d %d %d",&a,&b,&c);
temp=a;
a=b;
b=c;
c=temp;
printf("After swift:%d %d %d",a,b,c);
return 0;
}
