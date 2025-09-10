#include <stdio.h>
#include <stdlib.h>

int main()
{
    int i=0;
    char nomme[30];
    printf("veuillez entrer un nomme : ");
    fgets(nomme,30,stdin);
    while (nomme[i]!='\0'){
        i++;
    }
    printf("la lengeure est : %d",i);
    return 0;
}
