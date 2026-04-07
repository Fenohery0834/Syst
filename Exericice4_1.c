#include <stdio.h>
#include <unistd.h>
#include <string.h>
#include <stdlib.h>

int main() 
{
    int p1[2], p2[2]; // p1: fils->père, p2: père->fils
    pipe(p1); pipe(p2);

    if (fork() == 0) 
    {
        char mot[50];
        int res;
        printf("Entrez un mot : ");
        scanf("%s", mot);
        write(p1[1], mot, 50);   // Envoie au père
        read(p2[0], &res, sizeof(int)); // Reçoit la réponse
        printf("Résultat : %d\n", res);
    } 
    else 
    {
        char mot[50], buffer[50];
        read(p1[0], mot, 50);
        FILE *f = fopen("texte.txt", "r");
        int trouve = 0;
        while (fscanf(f, "%s", buffer) != EOF) 
        {
            if (strcmp(mot, buffer) == 0) { trouve = 1; break; }
        }
        write(p2[1], &trouve, sizeof(int));
        fclose(f);
    }
    return 0;
}