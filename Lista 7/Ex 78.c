/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <math.h>
#include <time.h>
int main() {
    int vetor1[15];
    int vetor2[15];
    int j = 0;
    
    for(int i = 0 ; i < 15 ; i ++){
        vetor1[i] = 0;
    }
    
      for (int i = 0; i < 15; i++) {
        printf("Digite o valor do vetor: ");
        scanf("%d", &vetor1[i]);
        if(vetor1[i] % 10 == 0){
            vetor2[j] = i;
            j++;
        }
        
    }

    for (int i = 0; i < 15 ; i++) {
        printf("indice %d, valor: %d\n", i, vetor1[i]);
    }
    for(int i = 0 ; i < j; i ++){
        printf("indices multiplos de 10: %d\n", vetor2[i]);
    }
    
    return 0;
}