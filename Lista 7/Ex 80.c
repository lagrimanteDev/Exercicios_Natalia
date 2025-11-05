/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <math.h>
#include <time.h>
int main() {
    int vetor1[30];
    int vetor2[10];
    int j = 0;
    int chave = 0;
    
    
    srand(time(NULL));
    
    for(int i = 0 ; i < 30 ; i ++){
        vetor1[i] = (rand() % 15) + 1 ;
    }
    
    printf("Digite o valor chave: ");
    scanf("%d", &chave);
      for (int i = 0; i < 30; i++) {
        if(vetor1[i] == chave){
            vetor2[j] = i;
            j++;
        }
        
    }

    for(int i = 0 ; i < j; i ++){
        printf("A chave foi digitada nas posicao: %d\n", vetor2[i]);
    }
    printf("E digitada %d.", j);
    
    return 0;
}



