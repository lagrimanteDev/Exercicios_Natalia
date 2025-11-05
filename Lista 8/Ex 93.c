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
int matrizA[3][4] = {0};
int matrizB[4][5] = {0};
int matrizProduto[4][4] = {0};

    printf("MATRIZ A\n");
    for (int i = 0; i < 3; i++){
        for (int j = 0; j < 4; j++) {
            printf("Digite o valor da linha %d e coluna %d: ", i + 1, j + 1);
            scanf("%d", &matrizA[i][j]);
        }
    }

    
    printf("MATRIZ B\n");
    for (int i = 0; i < 4; i++){
        for (int j = 0; j < 5; j++) {
            printf("Digite o valor da linha %d e coluna %d: ", i + 1, j + 1);
            scanf("%d", &matrizB[i][j]);
        }
    }

    for (int i = 0; i < 4; i++){
        for (int j = 0; j < 4; j++) {
            //nao sabia de ter que usar uma auxiliar , tive que pesquisar
            for (int aux = 0; aux < 4; aux++) {
                matrizProduto[i][j] = matrizProduto[i][j] + (matrizA[i][aux] * matrizB[aux][j]);
            }
        }
    }    
    
    printf("Matriz produto\n");
    for (int i = 0; i < 4; i++){
        for (int j = 0; j < 4; j++) {
            printf("O valor da linha %d e coluna %d e: %d\n", i + 1, j + 1, matrizProduto[i][j]);
        }
    } 
    
    return 0;
}
