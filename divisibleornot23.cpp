#include<stdio.h>
int main(){
int num;
printf("Enter the num");
scanf("%d",&num);
if(num%2==0&&num%3==0){
printf("The number is Divisible by both 2 and 3");
}
else if(num%2==0){
printf("The number is only divisible by 2");
}
else if(num%3==0){
printf("The number is only divisible by 3");
}
else{
printf("The number is not divisible by 2 and 3");
}
return 0;
}s
