#include <stdio.h>
#include <cs50.h>

int main(void)
{
    int llama = get_int("how many at the start: ");
    int stop = get_int("how many at the end: ");
    int year = 0;

    int start = llama;

    while (llama<stop)
    {
        llama = llama + (llama / 3) - (llama / 4);

        year = year + 1;

    }
    printf("It takes %i years to go from %i to %i llamas \n", year, start, stop);

}

