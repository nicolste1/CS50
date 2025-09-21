#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int n;
    do
    {
        n = get_int("how high? ");
    }
    while(n < 0);

    int a;
    int i;
    int b;
    // Loop
    for (i = 0; i < n; i++)
    {
        for (a = 0; a < n-i; a++)
        {
          printf(" ");
        }

        for (b = 0; b <= i; b++ )
        {
            printf("#");
        }

        printf("  ");

        for (b = 0; b <= i; b++ )
        {
            printf("#");
        }




        printf("\n");
        }
}