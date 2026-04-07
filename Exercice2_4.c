#include <stdio.h>
#include <unistd.h>

int main() 
{
    for (int i = 1; i <= 5; i++) 
    {
        if (fork() == 0) 
        {
            printf("Je suis le fils %d\n", i);
            break;
        }
    }
    return 0;
}