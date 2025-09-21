#include <cs50.h>
#include <stdio.h>

bool check_comandlinestatement (int a);
bool check_key_26 (string b []);
string cyper_to_plain(string b[]);

int main(int argc, string argv[])
{
    bool comandlinearguments = check_comandlinestatement(argc);
    bool is_it_26 = check_key_26(argv);

    if (comandlinearguments || is_it_26){
        printf("you have to ini the program and then write a 26 letter alfabet \n ");
    }

    else {

        string cyper = cyper_to_plain(argv);
        printf("cyper text %s \n", cyper);

        }


}


bool check_comandlinestatement(int a){
    if (a != 2){
        return true;
    }
    else{
        return false;
    }
}


bool check_key_26(string  b[]){
    int i = 0;
    while (b[1][i] != 0){
          i++;
    }
    if (i != 26){
        return true;
    }
    else {
        return false;
    }
}


string cyper_to_plain(string b[]){
    string s = get_string("plaintext: ");


    int i = 0;
    int n = 0;
    int r = 0;
    int e = 0;
    while (s[i] != 0){

          i++;
    }





    int plainnumber[i];
    while (s[n] != 0){
        plainnumber[n] = s[n];

        if(plainnumber[n] >= 97 && plainnumber[n] <= 122){
            r = plainnumber[n] - 97;
            s[n] = b[1][r];
        }
        else if (plainnumber[n] >= 65 && plainnumber[n] <= 90){
            r = plainnumber[n] - 65;
            s[n] = b[1][r];
        }
        else{
            s[n] = s[n];
        }
        n++;
    }

    return s;
}
