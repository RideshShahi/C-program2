#include<stdio.h>
int main(){
int mark;
printf("Enter the mark obtained");
scanf("%d",&mark);
if(mark>=80){
printf("The student has scored distincion");
}
else if(mark>=60){
printf("The student has scored first division");
}
else if(mark>=40){
printf("The student is passed");
}
else{
printf("The student is failed");
}
return 0;
}
