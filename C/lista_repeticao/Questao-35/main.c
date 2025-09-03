#include <stdio.h>

//Receba como entrada uma lista de números positivos ou negativos, finalizando as entradas com o número zero. Forneça como saída a soma dos números positivos, a soma dos números negativos e a soma das duas somas parciais.
int main(void)
{
    int n, sumP = 0, sumN = 0;

    do
    {
        scanf("%d", &n);

        if (n > 0)
            sumP += n;
        else if (n < 0)
            sumN += n;
    } while (n != 0);

    printf("\nSUM POS. = %d", sumP);
    printf("\nSUM NEG. = %d", sumN);
    printf("\n(%d) + (%d) = %d\n", sumP, sumN, sumP + sumN);

    return 0;
}