#include "game.h"

void initialize_board(void){
memset(pla,-1,90);
for(int i=1;i<9;i++){
for(int j=1;j<=8;j++){
    pla[10*i+j]=0;
 }
}
pla[88]=2;pla[87]=2;pla[86]=2;pla[78]=2;pla[77]=2;pla[68]=2;
pla[11]=1;pla[12]=1;pla[13]=1;pla[21]=1;pla[22]=1;pla[31]=1;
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
   return;
}
