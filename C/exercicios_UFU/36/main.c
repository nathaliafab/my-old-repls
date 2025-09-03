#include <stdio.h>

/*Faça um programa que preencha um vetor com 10 números reais, calcule e mostre a quantidade de números negativos e a soma dos números positivos desse vetor.*/
int main(void)
{
    int num[10], negCount = 0, sum = 0;

    for (int i = 0; i < 10; i++)
    {
        scanf("%i", &num[i]);
        if (num[i] < 0)
            negCount++;
        else
            sum += num[i];
    }

    printf("\nQt. de negativos: %i\nSoma de positivos: %i\n", negCount, sum);

    return 0;
}