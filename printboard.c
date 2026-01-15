#include "game.h"
void printboard(void){

printf("  1 2 3 4 5 6 7 8\n");
for(int i=1;i<9;i++){
    printf("%d ",i);
    for(int j=1;j<=8;j++){
        switch (pla[10*i+j])
        {
        case 0:
        printf(". ");
            break;
        case 1:
        printf("# ");
            break;
        case 2:
        printf("0 ");
        break;
        }
        
    }
    printf("\n");
}

}


