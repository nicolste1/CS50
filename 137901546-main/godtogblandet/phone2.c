#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int age;
    do
    {
       age = get_int("age?: ");
    }
    while (age < 15 || age > 20 );
}