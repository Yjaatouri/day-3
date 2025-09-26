#include <stdio.h>
#include <string.h>

int main()
{
    char text[50],au;
    int i,j,t;

    printf("entre le texte :");
    fgets(text,50,stdin);

    for(i=0,j=strlen(text)-1;i<j;i++,j--){
        t = text[i];
        text[i] = text[j];
        text[j] = t;
    }
    printf("le text apres le revers est : %s",text);

    return 0;
}
