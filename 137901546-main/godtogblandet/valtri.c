#include <stdio.h>
#include <cs50.h>

int side[3];
int valid_tri(int a, int b, int c);


int main (void){
    for(int i = 0; i <3; i++){
    side[i] = get_int("whats the lenght of the side?");
    }
    printf("\n");

    bool ans = valid_tri(side[0], side[1], side[2]);
    if(ans){
        printf("it is triangle");
    }
}

int valid_tri(int a, int b, int c){
    if (a <= 0 || b <= 0 || c <= 0){
        return false;
    }

    else if ((a+b) <= c || (a+c) <= b || (b+c) <= a){
        return false;
    }

    else{
        return true;
    }

}