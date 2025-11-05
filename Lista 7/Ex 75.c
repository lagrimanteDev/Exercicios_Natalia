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
int main() {
    int vetor1[15];
    vetor1[0]= 0;
    vetor1[1] = 1;
    
      for (int i = 2; i < 15; i++) {
        vetor1[i] = vetor1[i - 1] + vetor1[i - 2];
    }

    for (int i = 0; i < 15; i++) {
        printf("indice %d, valor: %d\n", i, vetor1[i]);
    }
    
    return 0;
}