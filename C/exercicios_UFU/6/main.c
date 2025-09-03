#include <stdio.h>

/*Considere um vetor A com 11 elementos onde A1 < A2 < ... < A6 > A7 > A8 > ... > A11, ou seja, está em ordem crescente até o sexto elemento, e a partir desse elemento está em ordem decrescente. Dado o vetor da questão anterior, proponha um algorítmo para ordenar os elementos.*/
void crescente(int vetor[11])
{
    int temp;
    for (int i = 0; i < 6; i++)
    {
        for (int j = i + 1; j < 11; j++)
        {
            if (vetor[j] < vetor[i])
            {
                temp = vetor[i];
                vetor[i] = vetor[j];
                vetor[j] = temp;
            }
        }
    }
}

void decrescente(int vetor[11])
{
    int temp;
    for (int i = 6; i < 11; i++)
    {
        for (int j = i + 1; j < 11; j++)
        {
            if (vetor[j] > vetor[i])
            {
                temp = vetor[i];
                vetor[i] = vetor[j];
                vetor[j] = temp;
            }
        }
    }
}

int main(void)
{
    int A[11], i;

    printf("Valores da array:\n");

    for (i = 0; i < 11; i++)
        scanf("%i", &A[i]);

    crescente(A);
    decrescente(A);

    printf("\nC(0-5) | D(6-11): ");
    for (i = 0; i < 11; i++)
        printf("%i ", A[i]);

    return 0;
}