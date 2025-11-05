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
    srand(time(NULL));
   int matriz [5][5];
   
   for(int i = 0 ; i < 5; i ++){
       for (int j = 0 ; j < 5; j++){
        matriz[i][j] = rand() % 10;
       }
   }
     for(int i = 0 ; i < 5; i ++){
       for (int j = 0 ; j < 5; j++){
        printf("Valor %d na linha %d, coluna %d\n", matriz[i][j], i + 1, j + 1);
       }
   }
   
   
    for(int i = 0 ; i < 5; i ++){
       for (int j = 0 ; j < 5; j++){
           if(matriz[i][j] % 2 != 0){
           matriz[i][j] = matriz[i][j];
        printf("Valor impar %d na linha %d, coluna %d\n", matriz[i][j], i + 1, j + 1);
                                    }
                                }
                            }
    return 0;
}
