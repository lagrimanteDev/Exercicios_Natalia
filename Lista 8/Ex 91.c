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
#include <string.h>
#include <ctype.h>


int main()
{
int matriz[1][10], soma = 0;


    for (int i = 0; i < 1; i++) {
        for (int j = 0; j < 10; j++) {
            printf("Digite o valor da linha %d e coluna %d: ", i + 1, j + 1);
            scanf("%d", &matriz[i][j]);
        }
    }

    for (int i = 0; i < 1; i++) {
        for (int j = 1; j < 10; j++) {
            if (j % 2 == 0) {
                soma = soma + matriz[i][j];
            }
        }
    }
    
    printf("\nSoma dos elementos das colunas pares %d \n", soma);
    printf("A soma esta certa , lembra que o vetor começa em 0");
    
    return 0;
}
