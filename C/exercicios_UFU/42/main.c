#include <stdio.h>

/*Crie um programa que lê 6 valores inteiros e, em seguida, mostre na tela os valores lidos na ordem inversa.*/
int main(void)
{
    int i, values[6];

    for (i = 0; i < 6; i++)
        scanf("%i", &values[i]);

    printf("\n");

    for (i = 5; i >= 0; i--)
        printf("%i ", values[i]);

    return 0;
}