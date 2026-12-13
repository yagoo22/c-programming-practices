#include<stdio.h>

int main(){
int num,i,n,a,temp,tempi,z;
z=1;
printf("Enter a number:");
scanf("%d",&num);
temp=num;
for(i=1;i<=num;++i){
        if(2*i-1==num){
            for(a=1;a<=num;++a){
                printf("*");
            }
        }
        else if(2*i-1<num){
    for(n=1;n<=num;++n){


        if(n<=i || n>num-i){
            printf("*");
        }
        else{
            printf(" ");
        }
    }
        }
        else{

                tempi=i;
          for(a=1;a<=num;++a){
            if(2*a-1<temp || 2*a-1>tempi+z){
                printf("*");
            }
            else{
                printf(" ");
            }
          }
        }
        if(2*i-1>num){
            temp=temp-2;
            ++z;
        }

    printf("\n");

}









}
