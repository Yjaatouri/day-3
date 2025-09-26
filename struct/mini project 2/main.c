#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define reset   "\033[0m"
#define red     "\033[31m"
#define green   "\033[32m"
#define yellow  "\033[33m"
#define blue    "\033[34m"

typedef struct {
    char nom[50];
    char telephone[20];
    char email[50];

} Contact;

Contact contacts[100];
int id=1;
int nombrecontacts = 0;
int idcontact = 1;
int action;
void ajoutercontact() {
    if (nombrecontacts >= 100) {
        printf(red"Le contact est plein.\n"reset);
        return;
    }

    printf("Entrez le nom : ");
    scanf("%s", contacts[nombrecontacts].nom);

    printf("Entrez le numero de telephone : ");
    scanf("%s", contacts[nombrecontacts].telephone);

    printf("Entrez l'email : ");
    scanf("%s", contacts[nombrecontacts].email);

    nombrecontacts++;
    printf(yellow"Contact Bien ajoute!!\n"reset);


}

void affichercontacts() {
    if (nombrecontacts == 0) {
        printf(red"Aucun contact dans le carnet.\n"reset);
        return;
    }

    printf(yellow"\nListe des contacts :\n"reset);
    for (int i = 0; i < nombrecontacts; i++) {
        printf("nom : %s\n", contacts[i].nom);
        printf("telephone : %s\n", contacts[i].telephone);
        printf("email : %s\n\n", contacts[i].email);
        printf("id: %d",i+1);
    }
}

void rechercherContact() {
    char nomcherche[50];
    printf("Entrez le nom du contact a rechercher : ");
    scanf("%s", nomcherche);

    for (int i = 0; i < nombrecontacts; i++) {
        if (strcmp(contacts[i].nom, nomcherche) == 0) {
            printf("Contact trouvé !\n");
            printf("Nom : %s\n", contacts[i].nom);
            printf("Telephone : %s\n", contacts[i].telephone);
            printf("Email : %s\n", contacts[i].email);
            return;
        }
    }
    printf("Contact non trouve.\n");
}
void modifiercontact() {
    char nomcherche[50];
    printf("Entrez le nom du contact a modifier : ");
    scanf("%s",nomcherche);

    for (int i = 0; i < nombrecontacts; i++) {
        if (strcmp(contacts[i].nom, nomcherche) == 0) {
            printf("Entrez le nouveau numero de telephone : ");
            scanf("%s", contacts[i].telephone);

            printf("Entrez le nouvel email : ");
            scanf("%s", contacts[i].email);

            printf("Contact modifie avec succes !\n");
            return;
        }
    }
    printf("Contact non trouve.\n");
}

void supprimercontact() {
    char nomcherche[50];
    printf("Entrez le nom du contact a supprimer : ");
    scanf("%s", nomcherche);

    for (int i = 0; i < nombrecontacts; i++) {
        if (strcmp(contacts[i].nom, nomcherche) == 0) {
            for (int j = i; j < nombrecontacts - 1; j++) {
                contacts[j] = contacts[j + 1];
            }
            nombrecontacts--;
            printf(yellow"Contact supprime avec succes !\n"reset);
            return;
        }
    }
    printf("Contact non trouve.\n");
}
void statisaff (){
    printf("entre statistic pour afficher:\n");
    printf("pour afficher le numbre des contacts appuyez sur 1\n");
    printf("pour afficher les location des contacts appuyez sur 2:\n");

    printf("entre l'action :");
    scanf("%d",&action);

    switch (action){
        case 1 : {
            printf("le nombre des contacts est: %d ",nombrecontacts);
        break;
        }
        case 2 :{

        break;
        }

        default : {
            printf(red"entre valide numbre!!"reset);
        break;
        }

    }

}
int main() {
    int choix;

    do {
        printf(green"+++++++++++++++++++++++++++++++++\n"reset);
        printf("1. ajouter un contact\n");
        printf("2. afficher tous les contacts\n");
        printf("3. rechercher un contact\n");
        printf("4. modifier un contact\n");
        printf("5. supprimer un contact\n");
        printf("6. por afficher les statistique\n");
        printf("0. quitter\n");
        printf(green"+++++++++++++++++++++++++++++++++\n"reset);
        printf(blue"Votre choix : "reset);
        scanf("%d", &choix);

        switch (choix) {
            case 1: {ajoutercontact(); break;}
            case 2: {affichercontacts(); break;}
            case 3: {rechercherContact(); break;}
            case 4: {modifiercontact(); break;}
            case 5: {supprimercontact(); break;}
            case 6: {statisaff();break;}
            case 0: {printf(red"Au revoir !\n"reset); break;}
            default: {
                system("cls");
                printf(red"Choix invalide!!.\n"reset);



            }
        }
    } while (choix != 0);

    return 0;
}
