#include "game.h"

//int max(int a,int b);
//int min(int a,int b);
int testmiddle(int chess,int place,int n);

int vali(int place,int end,int memory[100],int start){
    if((abs(start-end)==1||abs(start-end)==9||abs(start-end)==11||abs(start-end)==10)&&pla[end]==0){
        return 1;
    }
    memory[place]=place;
    int flag=0;
    if(place==end){
        memory[place]=-1;
        return 1;
    }
    int collect=0;
    for(int i=1;i<=8;i++){//横
        int chess=place/10*10+i;
        int x=abs(chess-place);
        if(x%2==1){
            continue;
        }
        if(testmiddle(chess,place,1))
        {
           if( memory[chess]==-1){
            collect+=vali(chess,end,memory,start);
            flag=1;
            if(collect==1){
                break;
            }
           }
        }
    }
    if(collect==0){
     for(int i=1;i<=8;i++){//竖
        int chess=place%10+i*10;
        int x=abs(chess/10-place/10)-1;
        if(x%2==0){
            continue;
        }
        if(testmiddle(chess,place,10))
        {   
           //printf("*%d*\n",memory[chess]);
            if( memory[chess]==-1){
            collect+= vali(chess,end,memory,start);
            flag=1;
             if(collect==1){
                break;
            }
            }
        }
    }
     if(collect==0){

        int s=place;
        if(place/10>=place%10){
          while(s%10>1){
            s-=11;
        }
        for(int i=0;(s+i*11)/10<=8;i++){
        int chess=s+i*11;
        int x=chess+place;
        if(x%2==1){
            continue;
        }
        if(testmiddle(chess,place,11))
        {
            if( memory[chess]==-1){
            collect+= vali(chess,end,memory,start);
            flag=1;
             if(collect==1){
                break;
            }
            }
        }
        }
        }
        else{
            while(s/10>1){
            s-=11;
             }
        for(int i=0;((s+i*11)%10>=1);i++){
        int chess=s+i*11;
        int x=chess+place;
        if(x%2==1){//
            continue;
        }
        if(testmiddle(chess,place,11))
        {
            if( memory[chess]==-1){
            collect+= vali(chess,end,memory,start);
            flag=1;
             if(collect==1){
                break;
            }
            }
        }
         }
        }

     }
     if(collect==0){
        int s=place;
        if(place%10>8-(place/10)){
          while(s%10<8){
            s-=9;
        }
        for(int i=0;(s+i*9)/10<=8;i++){
        int chess=s+i*9;
        int x=chess+place;
        if(x%2==1){
            continue;
        }
        if(testmiddle(chess,place,9))
        {
            if( memory[chess]==-1){
            collect+= vali(chess,end,memory,start);
            flag=1;
             if(collect==1){
                break;
            }
            }
        }
        }
        }
        else{
            while(s/10>1){
            s-=9;
             }
        for(int i=0;((s+i*9)%10>=1);i++){
        int chess=s+i*9;
        int x=chess+place;
        if(x%2==1){
            continue;
        }
        if(testmiddle(chess,place,9))
        {
            if( memory[chess]==-1){
            collect+= vali(chess,end,memory,start);
            flag=1;
             if(collect==1){
                break;
            }
            }
        }
         }
        }
     }
     }
    
    if(flag==0){
        memory[place]=-1;
        return 0;
    }
    memory[place]=-1;
    return collect;

}

int testmiddle(int chess,int place,int n){
    if(pla[(chess+place)/2]==0||pla[chess]!=0){
        return 0;
    }
    else if(abs(chess-place)==n){
        return 1;
    }
    else{
    for(int i=min(chess,place)+n;i<max(chess,place);i+=n){
        if(pla[i]!=0&&(i!=(chess+place)/2)){
            return 0;
        }
    }
         return 1;
    }
}
void reset_memory(int memory[100]){
     for(int i=0;i<100;i++){
           memory[i]=(-1);
            }   
}