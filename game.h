#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>
#include <time.h>
#define MAX_MOVES 100
int pla[90];
int wj;
int memory[100];

int moves[1000];
int find_all_posivle_moves(int place,int number);
typedef struct {
   int start;
   int end;
}moveto;
moveto cper(void);

void initialize_board(void);
void blueturn_ai(void);
void printboard(void);
void winprint(int wj,int i);
int win_judge(int * pla);
void redturn(void);
void blueturn(void);
int max(int a,int b);
int min(int a,int b);
int vali(int place,int end,int * memory,int start);
int testmiddle(int chess,int place,int n);
int searchline(int place,int start,int end);
int test(int chess,int place,int n);
int horiz(int start,int end,int place);
int verti(int start,int end,int place);
int sli(int start,int end,int place,int n);
void reset_memory(int memory[100]);