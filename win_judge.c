#include "game.h"
int win_judge(int * pla){
    int flag=0;//blue 1 左上#
    if((pla[88]!=0&&pla[87]!=0&&pla[86]!=0&&pla[78]!=0&&pla[77]!=0&&pla[68]!=0)){
        if(pla[88]==1||pla[87]==1||pla[86]==1||pla[78]==1||pla[77]==1||pla[68]==1){
        return 1;
        }
        else{
        return 0;
        }
    }
    else if(pla[11]!=0&&pla[12]!=0&&pla[13]!=0&&pla[21]!=0&&pla[22]!=0&&pla[31]!=0){
        if(pla[11]==2||pla[12]==2||pla[13]==2||pla[21]==2||pla[22]==2||pla[31]==2){
             return 2;
        }       
        else{
            return 0;
        }
    }
   return 0;
}