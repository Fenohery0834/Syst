#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) 
{
    char commande[100];
    sprintf(commande, "cp -r . %s", argv[1]);
    system(commande);
    return 0;
}