#include <stdio.h>
#include <string.h>

void plural(char str[20])
{
    int k;

    k=strlen(str);
    if(str[k-1]=='y')
	{
        strcpy(str+k-1,"ies");
        k=strlen(str);
        str[k]='\0';
    }
    else if(str[k-1]=='s')
	{
       strcat(str,"es");
       k=strlen(str);
        str[k]='\0';
    }
    else if(strcmp(str+k-2,"ch")==0)
	{
        strcat(str,"es");
        k=strlen(str);
        str[k]='\0';
    }
    else if(strcmp(str+k-2,"sh")==0)
	{
        strcat(str,"es");
        k=strlen(str);
        str[k]='\0';
    }
    else
	{
        strcat(str,"s");
        k=strlen(str);
        str[k]='\0';
    }
}
int main(){

   char str[20];
    FILE* fptr1;
    FILE* fptr2;
    fptr1=fopen("in.txt","r");
    fptr2=fopen("out.txt","w");
  if(fptr1 == NULL)
  {
        printf("HATA: 'in.txt' dosyasi bulunamadi veya acilamadi! Yolu kontrol edin.\n");
        if(fptr2 != NULL)
		{
			fclose(fptr2);
		}
        return 1;
    }
    if(fptr2 == NULL)
	{
        printf("HATA: 'out.txt' dosyasi olusturulamadi!\n");
        fclose(fptr1);
        return 1;
    }

    printf("Dosyalar basariyla acildi. Okuma basliyor...\n");
    while(fgets(str,sizeof(str),fptr1)!=NULL)
	{
        str[strcspn(str, "\n")] = '\0';
        plural(str);
        fputs(str,fptr2);
        fputc('\n',fptr2);
    }
    fclose(fptr1);
    fclose(fptr2);

    return 0;
}
