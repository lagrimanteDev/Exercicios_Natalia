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
    int vetor1[10];
    int vetor2[10];
    int j = 0;
    
    for(int i = 0 ; i < 10 ; i ++){
        vetor1[i] = 0;
    }
    
      for (int i = 0; i < 10; i++) {
        printf("Digite o valor do vetor: ");
        scanf("%d", &vetor1[i]);
        if(vetor1[i] % 2 == 0){
            vetor2[j] = vetor1[i];
            j++;
        }
        
    }

    for(int i = 0 ; i < j; i ++){
        printf("Numeros pares: %d\n", vetor2[i]);
    }
    
    return 0;
}



