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
   int matrizA [2][2], dp = 1 , ds = 1 , det = 0;
   
   printf("MATIZ A\n");
   for(int i = 0 ; i < 2; i ++){
       for (int j = 0 ; j < 2; j++){
        printf("Entre com o valor da linha %d e coluna %d: ", i + 1, j + 1 );
        scanf("%d", &matrizA[i][j]);
        if(i == j){
            dp = dp * matrizA[i][j];
        }
        else{
            ds = ds * matrizA[i][j]; 
        }
        
       }
   }
   det = dp - ds;
   printf(" \n");
   printf("Valor do determinante %d: ", det);
   
    return 0;
}
