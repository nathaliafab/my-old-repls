#include <stdio.h>

/*Receba um conjunto de valores inteiros e positivos, calcule e mostre o maior e o menor valor do conjunto.
-Para encerrar a entrada de dados, deve ser digitado o valor zero;
-Para valores negativos, deve ser enviada uma mensagem;
-Esses valores (zero e negativos) não entrarão nos cálculos.*/
int main(void)
{
    int n, maior, menor, count = 0;

    do
    {
        scanf("%d", &n);
        count++;

        if (n < 0)
        {
            printf("Valor negativo, invalido.\n");
        }

        else if (n > 0)
        {
            if (count == 1)
            {
                maior = n;
                menor = n;
            }
            else
            {
                if (n > maior)
                    maior = n;
                else if (n < menor)
                    menor = n;
            }
        }
    } while (n != 0);

    printf("\nMaior valor: %d\nMenor valor: %d\n", maior, menor);

    return 0;
}