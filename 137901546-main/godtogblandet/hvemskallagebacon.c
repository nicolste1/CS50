#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

#define MAX_NAME_LENGTH 20
#define NUM_NAMES 3

char* generateRandomName() {
    char* names[NUM_NAMES] = {"Christian", "Knut", "Nicolai"};
    int randomIndex = rand() % NUM_NAMES;
    char* name = (char*)malloc(MAX_NAME_LENGTH * sizeof(char));
    strncpy(name, names[randomIndex], MAX_NAME_LENGTH);
    return name;
}

int main() {
    srand(time(NULL));

    printf("%s skal lage rundstykker med bacon\n", generateRandomName());

    return 0;
}