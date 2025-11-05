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
    char nome[5][50];
    char sexo[5], sexo2[5];
    float salario[5];

    for (int i = 0; i < 5; i++) {
    printf("Digite o nome do funcionário %d: ", i + 1);
    fgets(nome[i], sizeof(nome[i]), stdin);
    nome[i][strcspn(nome[i], "\n")] = '\0';

    printf("Digite o sexo (M/F): ");
    scanf("%s", &sexo[i]);
    sexo2[i] = toupper(sexo[i]);
    printf("Digite o salário de %s: R$ ", nome[i]);
    scanf("%f", &salario[i]);
    getchar();
       
    }

    printf(" Funcionárias mulheres com salário acima de R$5000 \n");
    for (int i = 0; i < 5; i++) {
        if (sexo2[i] == 'F'  && salario[i] > 5000) {
            printf("Nome: %s | Sexo: %c | Salário: R$ %.2f\n", nome[i], sexo2[i], salario[i]);
        }
    }

    return 0;
}
