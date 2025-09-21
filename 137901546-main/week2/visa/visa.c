#include <stdio.h>
#include <cs50.h>

//int validate(void);

int main(void){



//get credit number
long cnum = get_long("credit number?");


//split the long into seperate integers and find the sum of this integers
int dnum = 0;
int wh = cnum;

    while(wh!=0){
        wh /= 10;
        dnum++;
}

    int digit[dnum];
for (int i = dnum; i >= 0; i--){
   digit[i] = cnum % 10;
   cnum /= 10;
//printf("%i %li", digit[i], cnum);
}

//feilsøking
//for (int i = 0; i < dnum+1 ; i++){printf("%i", digit[i]);printf("\n");
int par = 0;
int odd = 0;

for (int i = 0; i <(dnum+1); i++){
    if((digit[i] % 2) == 0){
        par = digit[i] + par;
}

    else {
        odd = digit[i] + odd;
    }
}

int sum = par*2 + odd;


printf("%i", sum);




//sjek om valid
if (sum % 10 == 0 ){
    if((dnum == 15 && digit[15] == 3) && (digit[14] == 4 || digit[14] == 7)) {
        printf("American exspress mothafuckas");


    }
    else if ((dnum == 16 && digit[16] == 5) && (digit[15] == 1 || digit[15] == 2 ||3||4||5  )){
        printf("Mastercard");
    }
    else if (dnum == 16 || dnum == 13 && digit[16] == 4 || digit[13] == 4){
        printf("Visaasaassa");
    }
}

else{
    printf("INVALID")
}

}

