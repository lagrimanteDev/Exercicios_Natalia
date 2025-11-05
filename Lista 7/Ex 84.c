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


int main()
{

char nome[9][50];
int idade[9];


    for (int i = 0; i < 9; i++) {
        printf("Digite o nome da pessoa %d: ", i + 1);
        fgets(nome[i], sizeof(nome[i]), stdin);
        printf("Digite a idade: ");
        scanf("%d", &idade[i]);
         nome[i][strcspn(nome[i], "\n")] = '\0';
         getchar();
    }


    for (int i = 0; i < 9; i++) {
        if (idade[i] < 18) {
            printf("Nome: %s | Idade: %d\n", nome[i], idade[i]);
        }
    }

    return 0;
}
