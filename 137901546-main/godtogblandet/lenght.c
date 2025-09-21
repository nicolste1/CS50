#include <stdio.h>
#include <cs50.h>

int main(void){

    string name = get_string("whats your name?");

    int n = 0;
    int i = 1;

    while (i != 0){
        i = name[n + 1];
        n++;
    }
printf("YOUR NAME HAS %i letters \n ", n);

}