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
   int matriz [3][4];
   
   for(int i = 0 ; i < 3; i ++){
       for (int j = 0 ; j < 4; j++){
        printf("Entre com o valor da linha %d e coluna %d: ", i + 1, j + 1 );
        scanf("%d", &matriz[i][j]);
       }
   }
   printf("MATRIZ A \n");
     for(int i = 0 ; i < 3; i ++){
       for (int j = 0 ; j < 4; j++){
        printf("Valor %d na linha %d, coluna %d\n", matriz[i][j], i + 1, j + 1);
       }
   }
   
   printf("MATRIZ B \n");
    for(int i = 0 ; i < 3; i ++){
       for (int j = 0 ; j < 4; j++){
           matriz[i][j] = 3 * matriz[i][j];
        printf("Valor %d na linha %d, coluna %d\n", matriz[i][j], i + 1, j + 1);
                                }
                            }
    return 0;
}
