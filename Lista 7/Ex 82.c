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
    
    float notas[10];
    float soma = 0, media = 0, maior = 0;
    int acimaMedia = 0;

    for (int i = 0; i < 10; i++) {
        printf("Digite a nota do aluno %d: ", i + 1);
        scanf("%f", &notas[i]);
        soma += notas[i];

    if (i == 0 || notas[i] > maior) {
          maior = notas[i];
        }
    }

    media = soma / 10;

    for (int i = 0; i < 10; i++) {
        if (notas[i] > media) {
            acimaMedia++;
        }
    }

    printf("A media da turma é: %.2f\n", media);
    printf("Número de alunos acima da média: %d\n", acimaMedia);
    printf("A maior nota digitada foi: %.2f\n", maior);
    
    printf("Posições da maior nota: ");
    for (int i = 0; i < 10; i++) {
        if (notas[i] == maior) {
            printf("%d ", i + 1);
        }
    }

    return 0;
}