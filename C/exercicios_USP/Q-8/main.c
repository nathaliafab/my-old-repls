#include <stdio.h>

/*8. Elabore um subprograma C que tenha como entrada um número inteiro e forneça como saída um conjunto de 15 elementos contendo os seus submúltiplos.*/
int submultiplos(int x, int k)
{
    int array[15], i = 0, j;

    for (j = x - 1; j >= 1; j--)
    {
        if (x % (x - j) == 0)
        {
            array[i] = x - j;
            i++;
        }

        if (i >= 15)
            break;
    }

    return array[k];
}

int main(void)
{
    int x;

    do
    {
        printf("Valor: ");
        scanf("%d", &x);
        printf("\n");
    } while (x <= 0);

    printf("Submultiplos: ");
    for (int k = 0; k < 15; k++)
    {
        if (submultiplos(x, k) > 0 && (submultiplos(x, k) < x))
            printf("%i ", submultiplos(x, k));

        else
            break;
    }

    return 0;
}