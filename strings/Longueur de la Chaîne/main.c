#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main()
{
    char text [50] ;
    int longueur = 0 ;
    printf("entre le text :");
    gets(text);

    while(text[longueur] != '\0'){
        longueur++;
    }

    printf("la longueur du texte suivant est: %d",longueur);
    return 0;
}
