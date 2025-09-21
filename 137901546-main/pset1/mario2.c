#include <cs50.h>
#include <stdio.h>


int main(void)
{
    //get size
    int n = get_size();


    //make grid
    print_grid(n);
}

int get_size(void)
{
    int n;

    do
    {
        int n = get_int("size: ");
    }

    while (n < 1);
    return n;
}