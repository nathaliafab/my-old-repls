#include <stdio.h>

/*Fazer um programa para ler 5 valores e, em seguida, mostrar todos os valores lidos, o maior, o menor e a média dos valores.*/
int main(void)
{
    int array[5], i, maior, menor, sum = 0;

    for (i = 0; i < 5; i++)
        scanf("%i", &array[i]);

    menor = array[0];
    maior = array[0];

    for (i = 0; i < 5; i++)
    {
        if (array[i] > maior)
            maior = array[i];
        else if (array[i] < menor)
            menor = array[i];
						
        sum += array[i];
    }

    printf("\nValores da array: ");

    for (i = 0; i < 5; i++)
        printf("%d ", array[i]);

    printf("\nMaior valor: %d\nMenor valor: %d\nMedia: %g\n", maior, menor, (float)sum / 5);

    return 0;
}