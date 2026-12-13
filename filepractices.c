#include<stdio.h>
#include<string.h>

int main(){

    FILE* fptr;
    int i,n;
    char str[100];
    int len,sum=0,sumc=0,lenc;
    fptr=fopen("C:\\Users\\user\\OneDrive\\Masaüstü\\deneme file\\test.txt.txt","w");
    printf("input the line amount:");
    scanf("%d",&n);

    getchar();

    for(i=0;i<n;++i){
        fgets(str,sizeof(str),stdin);
        fputs(str,fptr);
    }
    fclose(fptr);

    fptr=fopen("C:\\Users\\user\\OneDrive\\Masaüstü\\deneme file\\test.txt.txt","r");
    printf("the content of the file:\n");
    while(fgets(str,sizeof(str),fptr)!=NULL){
            printf("%s",str);
            i=0;
            if(str[0]!='\0' && str[0]!='\n'){
                len=1;
            }
        while(str[i]!='\0'){
            if(str[i]==' ' && str[i+1]!='\0' && str[i+1]!='\n' && str[i+1]!=' '){
                ++len;
            }
            ++i;
        }
        lenc=strlen(str);
        sumc=sumc+lenc;
        sum=sum+len;
        len=0;

    }
    printf("\n");
    printf("the number of words in the file: %d",sum);
    printf("\nthe number of the characters in the file: %d ",sumc);






    fclose(fptr);















}
