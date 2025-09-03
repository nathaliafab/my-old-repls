#include <stdio.h>

/*3. Elabore três subprogramas que ao ler dois vetores A e B com 10 elementos cada:
a) gere um novo vetor C que corresponde a intersecção dos vetores A e B.
b) gere um novo vetor D que corresponde a união dos vetores A e B.
c) imprima os vetores A, B, C e D.
(Considere que não existem elementos repetidos
em cada um dos vetores A e B.)*/
void intersecao(int vetor1[], int vetor2[])
{
    int i, j, k = 0, C[10];

    printf("\n\nINTERSECAO\n");

    for (i = 0; i < 10; i++)
    {
        for (j = 0; j < 10; j++)
            if (vetor1[i] == vetor2[j])
            {
                C[k] = vetor1[i];
                printf("%i ", C[k]);
                k++;
                break;
            }
    }
}

void uniao(int vetor1[], int vetor2[])
{
    int i, j, k, D[20];

    printf("\n\nUNIAO\n");

    for (i = 0, k = 0; i < 10; i++, k++)
    {
        D[k] = vetor1[i];
        printf("%i ", D[k]);
    }

    for (i = 0; i < 10; i++)
    {
        for (j = 0; j < 10; j++)
        {
            if (vetor1[j] == vetor2[i])
                break;

            else if (j == 9)
            {
                D[k] = vetor2[i];
                printf("%i ", D[k]);
                k++;
            }
        }
    }
}

int main(void)
{
    int i, A[10] = {1, 2, 3, 60, 50, -3, 0, 40, 99, 1234};
    int B[10] = {10, 321, 2, 605, 150, -43, -10, 40, 929, 1569};

    printf("A\n");
    for (i = 0; i < 10; i++)
        printf("%i ", A[i]);

    printf("\n\nB\n");
    for (i = 0; i < 10; i++)
        printf("%i ", B[i]);

    intersecao(A, B);
    uniao(A, B);

    return 0;
}