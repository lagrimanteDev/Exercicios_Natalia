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
int main() {
    char vetor1[7][50];

      for (int i = 0; i < 7; i++) {
        printf("Digite o seu nome: ");
        fgets(vetor1[i], sizeof(vetor1[i]), stdin);
        vetor1[i][strcspn(vetor1[i], "\n")] = '\0';
    }

    for (int i = 6; i >= 0 ; i++) {
        printf("indice %d, valor: %s\n", i, vetor1[i]);
    }
    
    return 0;
}