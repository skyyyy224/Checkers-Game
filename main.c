#include "game.h"

int main(void){
     int mode;
    scanf("%d",&mode);
    initialize_board();
    memset(memory,-1,100);
    for(int i=0;i<=100;i++){
        memory[i]=(-1);
    }
    int i=1;
    while((wj=win_judge(pla))==0&&i<=100){
        if(i%2==1){
            if(mode==1){
         blueturn();
            }
            else{
        blueturn_ai();
            }
        }
        else{
        redturn();
        }
        for(int i=0;i<=100;i++){
        memory[i]=(-1);
        }   
        i++;
    }
    winprint(wj,i);
   return 0;
}