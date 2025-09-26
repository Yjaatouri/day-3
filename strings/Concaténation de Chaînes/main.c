#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main()
{
    char text1 []= "youcode ";
    char text2 [50];
    int i;

    printf("entre your text : ");
    fgets(text2,50,stdin);

    strcat(text1,text2);

    printf("%s",text1);





    return 0;
}
