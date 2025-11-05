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
float altura[5][10];
float maiorAltura[5];

    for (int i = 0; i < 5; i++) {
        printf("Digite as alturas dos atletas da delegação %d ", i + 1);
        for (int j = 0; j < 10; j++) {
            printf("Altura do atleta %d: ", j + 1);
            scanf("%f", &altura[i][j]);
        }
    }

    for (int i = 0; i < 5; i++) {
        maiorAltura[i] = altura[i][0];
        for (int j = 1; j < 10; j++) {
            if (altura[i][j] > maiorAltura[i]) {
                maiorAltura[i] = altura[i][j];
            }
        }
    }

    printf("Maior altura de cada delegação");
    for (int i = 0; i < 5; i++) {
        printf("Delegação %d: %.2f metros\n", i + 1, maiorAltura[i]);
    }
    return 0;
}
