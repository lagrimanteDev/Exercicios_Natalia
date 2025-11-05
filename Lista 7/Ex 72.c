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

int main()
{
    int vetor1[10];
    
     for (int i = 0 ; i < 10 ; i++ ){
        vetor1[i] = 0;
    }
    for (int i = 0 ; i < 10 ; i++ ){
        vetor1[i] = vetor1[i - 1] + 5;
    }
    
    for(int i = 0 ; i < 10; i ++){
        printf("\nIndice %d do vetor = %d", i , vetor1[i]);
    }

    return 0;
}