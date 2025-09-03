#include <stdio.h>

/*4. Elabore um subprograma C que tenha como parâmetros de entrada um vetor (cujos elementos são do tipo inteiro) e o número de elementos do vetor, e forneça como saída a média aritmética dos números do vetor.*/
float mediaVetor(int array[], int quant)
{
    float sum = 0.0;

    for (int i = 0; i < quant; i++)
        sum += array[i];

    return sum / quant;
}

int main(void)
{
    int A[30], n, i;

    do
    {
        printf("Informe a quantidade de elementos da array:\n");
        scanf("%d", &n);
        printf("\n");
    } while (n <= 0 || n > 30);

    printf("Informe os elementos da array:\n");
    for (i = 0; i < n; i++)
        scanf("%i", &A[i]);

    printf("\nMedia aritmetica dos elementos: %g", mediaVetor(A, n));

    return 0;
}