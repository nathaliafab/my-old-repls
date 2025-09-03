#include <stdio.h>

/*Ler um conjunto de números reais, armazenando-os em vetor e calcular o quadrado das componentes deste vetor, armazenando o resultado em outro vetor. Os conjuntos têm 10 elementos cada. Imprimir todos os conjuntos.*/
int main(void)
{
    int numbers[10], sqrtNumbers[10], i;

    for (i = 0; i < 10; i++)
    {
        scanf("%i", &numbers[i]);
        sqrtNumbers[i] = numbers[i] * numbers[i];
    }

    for (i = 0; i < 10; i++)
        printf("%d ", numbers[i]);

    printf("\n\n");

    for (i = 0; i < 10; i++)
        printf("%d ", sqrtNumbers[i]);

    return 0;
}