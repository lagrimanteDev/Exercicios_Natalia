/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main()
{


    int idade[8];
    int soma = 0, maior = 0;
    float media = 0;

    for (int i = 0; i < 8; i++) {
    printf("Digite a idade da pessoa %d: ", i + 1);
    scanf("%d", &idade[i]);
    soma += idade[i];

    if (i == 0 || idade[i] > maior) {
        maior = idade[i];
        }
    }

    media = soma / 8;

    printf("A média de idade é: %.2f\n", media);

    printf("Posições com pessoas acima de 25 anos: ");
    for (int i = 0; i < 8; i++) {
        if (idade[i] > 25) {
        printf("%d ", i + 1);
        }
    }

    printf("A maior idade digitada foi: %d\n", maior);
    printf("Posições da maior idade: ");
    for (int i = 0; i < 8; i++) {
        if (idade[i] == maior) {
        printf("%d ", i + 1);
        }
    }

    return 0;
}