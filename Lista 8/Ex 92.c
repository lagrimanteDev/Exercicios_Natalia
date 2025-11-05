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
int matriz[12][4] = {0},somaMes[12] = {0}, somaSemana[4] = {0}, somaTotal = 0;


    for (int i = 0; i < 12; i++){
        for (int j = 0; j < 4; j++) {
            printf("Digite o valor do mes %d e semana %d: ", i + 1, j + 1);
            scanf("%d", &matriz[i][j]);
            somaMes[i] = somaMes[i] + matriz[i][j];
            somaSemana[j] = somaSemana[j] + matriz[i][j];
            somaTotal = somaTotal + matriz[i][j];
        }
    }

     printf("Total vendido em cada mês\n");
    for (int i = 0; i < 12; i++) {
        printf("Mês %d: %d\n", i + 1, somaMes[i]);
    }

    printf("Total vendido em cada semana\n");
    for (int j = 0; j < 4; j++) {
        printf("Semana %d: %d\n", j + 1, somaSemana[j]);
    }

    printf("Total vendido no ano\n");
    printf("%d\n", somaTotal);


    
    return 0;
}
