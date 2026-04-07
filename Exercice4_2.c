#include <stdio.h>
#include <unistd.h>

int main() 
{
    int pipefd[2];
    pipe(pipefd);

    if (fork() == 0) 
    {
        dup2(pipefd[1], STDOUT_FILENO); // stdout devient l'entrée du tube
        printf("Message_du_fils");
    } 
    else 
    {
        char buf[50];
        dup2(pipefd[0], STDIN_FILENO); // stdin devient la sortie du tube
        scanf("%s", buf);
        printf("Père a reçu : %s\n", buf);
    }
    return 0;
}