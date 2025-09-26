#include <stdio.h>
#include <string.h>

 typedef struct{
    char nom [50];
    char prenom [30];
    int note[5];
    }
    etudiant;

int main (){

    int i ;

    etudiant a ;

    printf("entre le nom:");
    fgets(a.nom,sizeof(a.nom),stdin);

    printf("entre le prenom:");
    fgets(a.prenom,sizeof(a.prenom),stdin);

    printf("entre les elements dans le tableau:\n");
    for(i=0;i<5;i++){
            printf("entre note %d :",i+1);
            scanf("%d",&a.note[i]);
            }

    strcpy(a.nom,"yahya");
    strcpy(a.prenom,"jaatouri");


    printf("nom est :%s\n",a.nom);
    printf("prenom est :%s\n",a.prenom);
    printf("notes sont :%s",a.note);

    for(i=0;i<5;i++){
         printf("%d ",a.note[i]);
    }
    printf("\n");
return 0;
}
