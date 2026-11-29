#include<stdio.h>
int main(){
int b,w,d;
b=500;
printf("Enter the deposit amount");
scanf("%d",& d);
b=b+d;
printf("The avilable balance is:%d\n",b);
printf("Enter the withdraw amount\n");
scanf("%d",&w);
b=b-w;
printf("The avilable balance is:%d\n",b);
return 0;
}
