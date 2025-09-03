#include <stdio.h>

/*1. Elabore dois subprogramas que ao ler um vetor A de dimensão 10:
a) altere o vetor A invertendo a ordem dos elementos (trocar a1 por a10, ...).
b) imprima o novo vetor A.*/
void inverterVetor(int vetor[10])
{
    int i, j, k;

    for (i = 0, j = 0; i < 5; i++, j++)
    {
        k = vetor[i];
        vetor[i] = vetor[9 - j];
        vetor[9 - j] = k;
    }
}

int main(void)
{
    int i, A[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};

    for (i = 0; i < 10; i++)
        printf("%i ", A[i]);

    printf("\n\n");
    inverterVetor(A);

    for (i = 0; i < 10; i++)
        printf("%i ", A[i]);
				
    return 0;
}