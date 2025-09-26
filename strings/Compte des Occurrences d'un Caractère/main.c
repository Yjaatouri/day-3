#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main()
{
    char c, text [50];
    int i , j=0;
    int l = sizeof(text);
    printf("entre le texte :");
    fgets(text,sizeof(text),stdin);

    printf("entre un character :");
    scanf("%c",&c);

    for(i=0;i<l;i++){
            if(text[i]==c){
                j++;
                }

    }
    printf("le caracter appreare %d fois",j);
    return 0;
}
