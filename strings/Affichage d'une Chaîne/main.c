#include <stdio.h>

#include <stdlib.h>

int main()
{
    //declare les variables
    char text[50];
    int n = 10 ;

    //prendre les entrées de l'utilisateur
    printf("entre votre texte:");
    fgets(text,50,stdin);

    //output
    printf(" %s ", text);


    return 0;
}
