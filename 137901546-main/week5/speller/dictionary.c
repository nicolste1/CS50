// Implements a dictionary's functionality

#include <ctype.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

#include "dictionary.h"
#define DICTIONARY "dictionaries/large"

// Represents a node in a hash table
typedef struct node
{
    char word[LENGTH + 1];
    struct node *next;
} node;

// TODO: Choose number of buckets in hash table
const unsigned int N = 26;

// Hash table
node *table[N];

// Returns true if word is in dictionary, else false
bool check(const char *word)
{

        node *n = malloc(sizeof(node));
            if(n == NULL){
                printf("not enouhg memory");
                return 1;
            }


            int j = hash(word);
            n = table[j];
            while(n->next != NULL){
                int h = 0;

                    if(n->word[h] == word[h]){
                        if(word[h] == '\0' ){
                            return true;

                        }
                        else{
                            h++;
                        }

                    }

                    else{
                        h = 0;
                        n = n->next;
                    }

            }




    // TODO

    return false;
}

// Hashes word to a number
unsigned int hash(const char *word)
{
    // TODO: Improve this hash function

    return toupper(word[0]) - 'A';
}

// Loads dictionary into memory, returning true if successful, else false
bool load(const char *dictionary)
{
    // TODO
    //open file into read mode
    FILE *file = fopen(dictionary, "r");
    if (file == NULL)
    {
        printf("Could not open dictionery.\n");
        return 1;
    }

    //set table to NULL
    for(int r = 0; r < N; r++ ){

        table[r] = NULL;
    }
    //read file and load into memory
    char word[46];
    int i = 0;
    char c;
    while(fread(&c, sizeof(char), 1, file)){
        if(!isalpha(c) || (c != '\'')){
            word[i] = '\0';
            int j = hash(word);
            node *n = malloc(sizeof(node));
            if(n == NULL){
                printf("not enouhg memory");
                return 1;
            }
            int h = 0;
            while(word[h] != '\0' ){
                n->word[h] = word[h],
                n->next = table[j];
                table[j] = n;
            }

        }
        word[i] = c;
        i++;


    }



    return true;
}

// Returns number of words in dictionary if loaded, else 0 if not yet loaded
unsigned int size(void)

{   bool loaded = load(DICTIONARY);
    if(!loaded){
        return 0;
    }

    int count=0;
    for(int i = 0; i <= N; i++){
            node *n = malloc(sizeof(node));
            if(n == NULL){
                printf("not enouhg memory");
                return 0;
            }

            n = table[i];
            while(n->next != NULL){
                n = n->next;
                count++;
            }
    }
    // TODO
    return count;

}

// Unloads dictionary from memory, returning true if successful, else false
bool unload(void)
{

    for(int i = 0; i <= N; i++){
            node *n = malloc(sizeof(node));
            if(n == NULL){
                printf("not enouhg memory");
                return 0;
            }

            n = table[i];
            free(n);
    }



    // TODO
    return false;
}

void free_node(node *n)
{
    //Base case, return imideatly
    if (n == NULL){
        return;
    }

    //Free recursivly

        free_node(n->next);


    // Free current
        free(n);
}
