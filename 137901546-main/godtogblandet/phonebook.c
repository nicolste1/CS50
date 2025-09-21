#include <stdio.h>
#include <cs50.h>
#include <string.h>

typedef struct {
    string name;
    string number;
}
person;

int main(void){
    person persons[2];

    persons[0].name = "Nico";
    persons[0].number = "47968755";

    persons[1].name = "Chris";
    persons[1].number = "47968720";

    string thename = get_string("who you search for?");

    for(int i = 0; i < 2; i++){

        if(strcmp(persons[i].name, thename) == 0){
            printf("%s number is %s \n", persons[i].name, persons[i].number);
            return 0;
        }
    printf("not found \n");
    return 1;
    }


}