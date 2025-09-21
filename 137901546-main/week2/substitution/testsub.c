#include <cs50.h>
#include <stdio.h>


int main(int argc, string argv[])
{
    string s = get_string("plaintext");


    int i = 0;
    int n = 0;
    int r = 0;
    while (s[i] != 0){

          i++;
    }

    char cyper[i];
    int plainnumber[i];
    while (s[n] != 0){
        plainnumber[n] = s[n];
        r = plainnumber[n] - 97;
        cyper[n] = argv[1][r];
        printf("%i %c", r, cyper[n]);
        n++;
    }

}
