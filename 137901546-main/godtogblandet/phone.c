#include <cs50.h>
#include <stdio.h>

int main(void)
{
//store name
string name = get_string("name: ");

//store age

int age = get_int("age: ");

//store number

long number = get_long("number: ");

//print information
printf("Number %li. age %i. name %s.", number, age, name);



}

