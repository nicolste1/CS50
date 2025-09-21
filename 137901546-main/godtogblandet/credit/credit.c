#include <cs50.h>
#include <stdio.h>

int countDigits(long number);

int main(void)
{
    long n = get_long("credit number? ");

    // hente ut
    long number = n;
    long a = 1;
    int digitCount = countDigits(number);
    int i;
    int s = 0;
    for (i = 0; i < (digitCount / 2); i++)
    {
        int b = (n / a) % 10;
        n = n - (b * (a));
        int c = (n / (a * 10)) % 10;
        n = n - c * (a * 10);
        a = a * 100;

        s = s + b + (c * 2);

        printf("%i %i %i %li\n", b, c, s, a);
    }



    if ((digitCount % 2) == 0)
    {
        s = s + 0;
    }
    else
    {
        s = s + ((n / (a)) % 10);
    }

    if ((s % 10) == 0)
    {

        // if((digitCount == 15) && ((((n % (a)) + c) == 34) || (((n % (a)) + c) == 37))){
        // printf("American exspress");
    }
    // else if(digitCount == )
    //}

    else
    {
        printf("INVALID");
    }
    printf("%i", s);
}

int countDigits(long number)
{
    int count = 0;

    // Handle the special case of 0 separately
    if (number == 0)
    {
        return 1;
    }

    while (number != 0)
    {
        number /= 10;
        count++;
    }

    return count;
}