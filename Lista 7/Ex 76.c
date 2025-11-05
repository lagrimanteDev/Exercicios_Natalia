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
#include <string.h>
#include <time.h>
int main() {
    int vetor[7];
    
    srand(time(NULL));
    
    for(int i = 0; i < 7; i++) {
        vetor[i] = rand();
    }
    
    for(int i = 0; i < 7; i++) {
        printf("Posicao %d: %d\n", i, vetor[i]);
    }
    
    return 0;
}