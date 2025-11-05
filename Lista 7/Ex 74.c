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
    int vetor1[10];
    
    for (int i = 0; i < 10; i++) {
        vetor1[i] = i; 
    }
    
      for (int i = 0; i < 10; i++) {
        if(i %2 == 0){
            vetor1[i] = 5;
        }
        else{
            vetor1[i]= 3;
        }
    }

    for (int i = 0; i < 10; i++) {
        printf("indice %d, valor: %d\n", i, vetor1[i]);
    }
    
    return 0;
}