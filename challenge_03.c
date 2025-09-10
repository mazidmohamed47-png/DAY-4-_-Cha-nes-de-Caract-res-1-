#include <stdio.h>
#include <stdlib.h>
#include<string.h>

int main()
{
    char a[700]
    char b[100];
    printf("veuillez entrer  a : ");
    fgets(a,70,stdin);
    printf("veuillez entrer b : ");
    fgets(b,10,stdin);
    strcat(a,b);
    printf("%s\n",a);
    return 0;
}
