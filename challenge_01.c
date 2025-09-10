#include <stdio.h>
#include <stdlib.h>

int main()
{
    char nome[20];
    printf("veuillez sasie votre nom et prenome : ");
    fgets(nome,20,stdin);
    printf("ton nomme est : %s",nome);
    return 0;
}
