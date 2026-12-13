#include<stdio.h>

void slide(char* word,int amount);

int main(){

 char word[7]={'y','a','z','i','l','i','m'};
 int amount;
 amount=sizeof(word)/sizeof(word[0]);
 slide(word,amount);
/*yazilim
  azilimy
  zilimya
  ilimyaz
  limyazi
  imyazil
  myazili
  yazilim*/







}

void slide(char* word,int amount){
    int i,j;
    for(i=0;i<=amount;++i){
        for(j=i;j<amount;j++){
            printf("%c",*(word+j));
        }
        for(j=0;j<i;++j){
            printf("%c",*(word+j));
        }
        printf("\n");

    }








}
