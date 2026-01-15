#include "game.h"

void redturn(void){
    printf("Red's turn\n");
    int x;
    scanf("%d",&x);
    int start,end;
    start=x/100;
    end=x-100*start;
    while(start>99||start<0||end>99||end<0){
        printf("Invalid input format, please input again:");
        scanf("%d",&x);
        start=x/100;
        end=x-100*start;
    }
    while((start/10)<1||(start/10)>8||(start%10)<1||(start%10)>8||(end/10)<1||(end/10)>8||(end%10)<1||(end%10)>8){
        printf("Input out of the game board, please input again:");
        scanf("%d",&x);
        start=x/100;
        end=x-100*start;
    }
    while(pla[start]!=2){
        printf("Invalid starting location, please input again:");
        scanf("%d",&x);
        start=x/100;
        end=x-100*start;
    }
    while(pla[end]!=0){
        printf("“Invalid ending location, please input again:");
        scanf("%d",&x);
        start=x/100;
        end=x-100*start;
    }

    while(vali(start,end,memory,start)!=1){
        printf("“The move violates the game rule, please input again:");
        scanf("%d",&x);
        start=x/100;
        end=x-100*start;
    }
    pla[start]=0;
    pla[end]=2;
    printboard();
    return;
}