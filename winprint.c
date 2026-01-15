#include "game.h"

void winprint (int wj,int i){
    if(i==101){
        printf("it's a draw!");
    }
    else{
    if(wj==1){
    printf("Blue(#) wins!");
    }
    else if(wj==2){
    printf("Red(0) wins!");
    }
    }
}
