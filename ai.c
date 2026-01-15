#include "game.h"

moveto cper(void){
     moveto result;
     for(int i=0;i<=8;i++){
      for(int j=0;j<=8;j++){
        int a=i*10+j;
        if(pla[a]==1){
          if(rand()%2==0){
            printf("no\n");
            continue;
          }
          int num_moves=find_all_posivle_moves(a,0);
          int choice=rand()%num_moves;
          result.end=moves[choice];
          result.start=a;
          return result;
        }
      }
     }
     return cper();
}

int find_all_posivle_moves(int place,int number){//return the num of moves
    reset_memory(memory);
    for(int i=1;i<=8;i++){
        for(int j=1;j<=8;j++){
            int a=i*10+j;
            if(pla[a]==2||pla[a]==1){
                continue;
            }
            else{
            if(vali(place,a,memory,place)){
            moves[number]=a;
            number++;
            }
        }
    }
    }
    return number;
}