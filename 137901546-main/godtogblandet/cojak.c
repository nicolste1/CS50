#include <stdio.h>
#include <cs50.h>

int cojak(int n);

int main(void){
    int b = cojak(4);
    printf("%i",b);
}


int cojak(int n)
{
    if (n == 1){
        return 0;
    }

    else if ((n % 2) == 0){
        return 1 + cojak(n/2);
    }

    else {
        return 1 + cojak(3*n+1);
    }

}