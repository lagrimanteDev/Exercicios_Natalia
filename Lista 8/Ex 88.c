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
   int matrizA [4][4],  matriz8 [4][4] , matrizSoma [4][4] ;
   
   printf("MATIZ A\n");
   for(int i = 0 ; i < 4; i ++){
       for (int j = 0 ; j < 4; j++){
        printf("Entre com o valor da linha %d e coluna %d: ", i + 1, j + 1 );
        scanf("%d", &matrizA[i][j]);
       }
   }
   
   
    printf("MATIZ 8 (ta assim no enunciado)\n");
    for(int i = 0 ; i < 4; i ++){
       for (int j = 0 ; j < 4; j++){
        printf("Entre com o valor da linha %d e coluna %d: ", i + 1, j + 1 );
        scanf("%d", &matriz8[i][j]);
                                }
                            }
                            
    for(int i = 0 ; i < 4; i ++){
       for (int j = 0 ; j < 4; j++){
        matrizSoma [i][j] = matrizA[i][j] + matriz8[i][j];
       }
   }
   
   printf("MATIZ SOMA\n");
    for(int i = 0 ; i < 4; i ++){
       for (int j = 0 ; j < 4; j++){
        printf("Valor %d linha %d e coluna %d \n", matrizSoma[i][j], i + 1, j + 1 );

       }
   }
    return 0;
}
