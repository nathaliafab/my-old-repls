#include <stdio.h>

/*Leia dois vetores de inteiros X e Y, cada um com 5 elementos (assuma que o usuário não informa elementos repetidos). Calcule e mostre os vetores resultantes em cada caso abaixo:
• Soma entre X e Y: soma de cada elemento de X com o elemento da mesma posição em Y.
• Produto entre X e Y: multiplicação de cada elemento de X com o elemento da mesma posição em Y.
• Diferença entre X e Y: todos os elementos de X que não existam em Y.
• Interseção entre X e Y: apenas os elementos que aparecem nos dois vetores.
• União entre X e Y: todos os elementos de X, e todos os elementos de Y que não estão em X.*/
int main(void)
{
    unsigned short int i, j;
    int X[5], Y[5], sum[5], prod[5];

    printf("Valores de X[]:\n");
    for (i = 0; i < 5; i++)
    {
        printf("%iº: ", i + 1);
        scanf("%i", &X[i]);
    }

    printf("\nValores de Y[]:\n");
    for (i = 0; i < 5; i++)
    {
        printf("%iº: ", i + 1);
        scanf("%i", &Y[i]);
    }

    printf("\nSoma entre X e Y:\n");
    for (i = 0; i < 5; i++)
    {
        sum[i] = X[i] + Y[i];
        printf("%dº: %i\n", i + 1, sum[i]);
    }

    printf("\nProduto entre X e Y:\n");
    for (i = 0; i < 5; i++)
    {
        prod[i] = X[i] * Y[i];
        printf("%dº: %i\n", i + 1, prod[i]);
    }

    printf("\nDiferenca entre X e Y:\n");
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 5; j++)
        {
            if (X[i] == Y[j])
                break;

            else if (j == 4)
                printf("%i  ", X[i]);
        }
    }

    printf("\n\nIntersecao entre X e Y:\n");
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 5; j++)
        {
            if (X[i] == Y[j])
            {
                printf("%i  ", X[i]);
                break;
            }
        }
    }

    printf("\n\nUniao entre X e Y:\n");
    for (i = 0; i < 5; i++)
        printf("%i  ", X[i]);

    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 5; j++)
        {
            if (X[j] == Y[i])
                break;

            else if (j == 4)
                printf("%i  ", Y[i]);
        }
    }

    return 0;
}