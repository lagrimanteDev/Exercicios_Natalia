/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <time.h>

int main()
{
    
int vetor[20];
int i, j, aux;

srand(time(NULL)); 


    for (i = 0 ; i < 20; i++) {
        vetor[i] = rand() ;
    }

    printf("Números gerados:");
    for (i = 0; i < 20;  i++) {
        printf("%d ", vetor[i]);
    }

    for (i = 0 ; i < 19 ; i++) {
        for (j = i + 1 ; j < 20 ; j++) {
        if (vetor[i] > vetor[j]) {
            aux = vetor[i];
            vetor[i] = vetor[j];
            vetor[j] = aux;
            }
        }
    }

    printf("Vetor em ordem crescente:\n");
    for (i = 0 ; i < 20 ; i++) {
        printf("%d ", vetor[i]);
    }

    return 0;
}
