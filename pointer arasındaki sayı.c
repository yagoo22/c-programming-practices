#include<stdio.h>

int f(int* val, int n1, int n2);

int main(){

int num1,num2,i,value,checker,count;
count=0;
printf("enter the bottom number:");
scanf("%d",&num1);
printf("enter the top number:");
scanf("%d",&num2);

for(i=1;i<=10;i++){
    printf("enter the value:");
    scanf("%d",&value);
    checker=f(&value,num1,num2);
    if(checker){
        ++count;
    }
}
printf("total numbers betwwen %d and %d is %d",num1,num2,count);




}
int f(int* val, int n1, int n2){
if(*val>n1 && *val<n2){
    return(1);
}
else return(0);










}
