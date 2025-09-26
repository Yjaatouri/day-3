#include <stdio.h>

#include <string.h>

int main()
{
    char text [50];
    char ctext [50];
    int i,j=0;

    printf("entre le texte :");
    fgets(text,sizeof(text),stdin);

    for(i=0;i<strlen(text)-1;i++){
             if (text[i]!=' '&& text[i] !='\t'){
               ctext[j] = text[i];
               j++;
               }


    }

    printf("%s",ctext);
    return 0;
}
