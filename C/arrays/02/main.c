#include <stdio.h>
#include <stdlib.h>
#include <time.h>

/*Escreva um programa que sorteie, aleatoriamente, 10 números e armazene estes em um vetor. Em seguida, o usuário digita um número e seu programa em C deve acusar se o número digitado está no vetor ou não. Se estiver, diga a posição que está.*/
int main(void)
{
    int sorteio[10], n, i;
    srand(time(0));

    printf("Digite um numero: ");
    scanf("%d", &n);

    for (i = 1; i <= 10; i++)
    {
        sorteio[i] = rand();
    }

    for (i = 1; i <= 10; i++)
    {
        if (n == sorteio[i])
            printf("Seu numero foi o %dº sorteado, parabens!\n", i);
    }

    printf("\n-- Valores sorteados --\n");

    for (i = 1; i <= 10; i++)
    {
        printf("%d\n", sorteio[i]);
    }

    return 0;
}