#include <stdio.h>
#include <stdlib.h>

int main()
{
    char text1 [50];
    char text2 [50];

    printf("enter text1:");
    fgets(text1,50,stdin);

    printf("enter text2:");
    fgets(text2,50,stdin);

    if((strcmp(text1,text2)==0)){
        printf("equal*");
    }
    else{
        printf("not equal!!");
    }



    return 0;
}
