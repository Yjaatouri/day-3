#include <stdio.h>
#include <stdlib.h>
#include <string.h>

        struct homme{
        char nom [50];
        char prenom[50];
        int age ;
    };

int main()
{


    struct homme yahya;

    strcpy(yahya.nom,"jaatouri");
    strcpy(yahya.prenom,"yahya");
    yahya.age = 25;

    printf("le nom c'est : %s\n",yahya.nom);
    printf("le prenom c'est : %s\n",yahya.prenom);
    printf("l'age c'est : %d\n",yahya.age);


    return 0;
}
