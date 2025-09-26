#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main()
{
    char ch1[50];
    int i;
    printf("enter un text:");
    fgets(ch1,strlen(ch1),stdin);

    for(i=0;i<strlen(ch1);i++){
        ch1[i] = ch1[i] - 32;

    }
    printf("%s",ch1);


    return 0;
}
