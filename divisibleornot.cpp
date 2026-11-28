#include<stdio.h>
int main(){
int num;
printf("Enter the num");
scanf("%d",&num);
if(num%5==0&&num%10==0){
printf("The num is divisible");
}
else{
printf("The num is not divisible");
}
return 0;
}
