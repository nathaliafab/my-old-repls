#include <stdio.h>

/*00. Crie um aplicativo em C que peça um número inicial ao usuário, uma razão e calcule os termos de uma P.A (Progressão Aritmética), armazenando esses valores em um vetor de tamanho 10.
int main(void)
{
    int PA[10], n, r, i;

    printf("Digite o valor inicial: ");
    scanf("%d", &n);
    printf("Digite o valor da razao: ");
    scanf("%d", &r);

    PA[0] = n;

    for (i = 1; i < 10; i++)
    {
        PA[i] = PA[i - 1] + r;
    }

    printf("\n-- Termos da P.A. --\n");

    for (i = 0; i < 10; i++)
    {
        printf("%d ", PA[i]);
    }

    return 0;
}*/

/*01. Crie um aplicativo em C que peça um número inicial ao usuário, uma razão e calcule os termos de uma P.G (Progressão Geométrica), armazenando esses valores em um vetor de tamanho 10.*/
int main(void)
{
    int PG[10], n, q, i;

    printf("Digite o valor inicial: ");
    scanf("%d", &n);
    printf("Digite o valor da razao: ");
    scanf("%d", &q);

    PG[0] = n;

    for (i = 1; i < 10; i++)
    {
        PG[i] = PG[i - 1] * q;
    }

    printf("\n-- Termos da P.G. --\n");

    for (i = 0; i < 10; i++)
    {
        printf("%d ", PG[i]);
    }

    return 0;
}