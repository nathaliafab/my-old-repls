#include <stdio.h>

/*5. Elabore um subprograma C que tenha como parâmetros de entrada um vetor (cujos elementos são do tipo real) e o número de elementos do vetor, e forneça como saída o menor elemento do vetor.*/
float menorValor(float array[], int quant)
{
    float menor;
    menor = array[0];

    for (int i = 1; i < quant; i++)
    {
        if (array[i] < menor)
            menor = array[i];
    }

    return menor;
}

int main(void)
{
    float array[30];
    int n, i;

    do
    {
        printf("Quantidade de elementos da array (max 30):\n");
        scanf("%d", &n);
    } while (n <= 0 || n > 30);

    printf("\nElementos da array:\n");
    for (i = 0; i < n; i++)
        scanf("%f", &array[i]);

    printf("\nMenor valor:\n%g", menorValor(array, n));

    return 0;
}