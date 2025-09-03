#include <stdio.h>

/*Faça um programa para ler a nota da prova de 10 alunos e armazene num vetor, calcule e imprima a média geral.*/
int main(void)
{
    float notas[10];

    for (int i = 0; i < 10; i++)
    {
        printf("Informe sua nota: ");
        scanf("%f", &notas[i]);

        if (i >= 1)
            notas[i] += notas[i - 1];
    }

    printf("\nMedia das notas: %g\n", notas[9] / 10);

    return 0;
}