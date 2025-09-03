#include <stdio.h>

/*Faça um programa que leia um vetor de 8 posições e, em seguida, leia também dois valores X e Y quaisquer correspondentes a duas posições no vetor. Ao final, seu programa deverá escrever a soma dos valores encontrados nas respectivas posições X e Y.*/
int main(void)
{
    int vetor[8], x, y;

    for (int i = 0; i < 8; i++)
        scanf("%i", &vetor[i]);

    do
    {
        printf("\nInforme duas posicoes (0-7):\n");
        scanf("%d %d", &x, &y);
				
    } while ((x < 0 || x > 7) || (y < 0 || y > 7));

    printf("\nvetor[%i] + vetor[%i] = %i\n", x, y, vetor[x] + vetor[y]);

    return 0;
}