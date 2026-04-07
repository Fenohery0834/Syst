#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main() 
{
    int p[2];
    pipe(p);
    char fd_str[10];
    sprintf(fd_str, "%d", p[0]);
    setenv("TUBE_FD", fd_str, 1);

    if (fork() == 0) 
    {
        execl("./fils", "fils", NULL);
    } 
    else 
    {
        write(p[1], "Hello", 6);
    }
    return 0;
}