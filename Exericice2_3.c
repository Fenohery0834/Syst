#include <stdio.h>
#include <unistd.h>

int main() 
{
    for (int i = 0; i < 5; i++) 
    {
        if (fork() == 0) 
        {
            printf("Je suis un fils\n");
            break; // Le fils sort de la boucle
        }
    }
    return 0;
}