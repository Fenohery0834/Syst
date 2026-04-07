#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <time.h>
#include <sys/wait.h>

int main() 
{
    time_t debut = time(NULL);
    srand(time(NULL)); // Initialise le hasard

    for (int i = 1; i <= 2; i++) 
    {
        if (fork() == 0) 
        {
            int dodo = (rand() % 10) + 1;
            sleep(dodo);
            exit(0);
        }
    }

    while(wait(NULL) > 0); // Attend tous les fils

    time_t fin = time(NULL);
    printf("Durée totale : %ld secondes\n", fin - debut);
    return 0;
}