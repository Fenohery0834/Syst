#include <stdio.h>
#include <unistd.h>

int main() 
{
    if (fork() == 0) 
    {
        printf("je suis le fils\n");
    } 
    else 
    {
        printf("je suis le père\n");
    }
    return 0;
}