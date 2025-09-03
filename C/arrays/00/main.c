#include <stdio.h>

/*00. Crie um programa em C que peça 10 números, armazene eles em um vetor e  diga qual elemento é o valor do maior.
int main(void)
{
    int Numeros[10], maior;

    for (int i = 0; i < 10; i++)
    {
        scanf("%d", &Numeros[i]);

        if (i == 0)
            maior = Numeros[i];
        else if (Numeros[i] >= maior)
            maior = Numeros[i];
    }

    printf("\nMaior elemento da array: %d.\n", maior);

    return 0;
}*/

/*01. Crie um programa em C que peça 10 números, armazene eles em um vetor e diga qual elemento é o valor do menor.
int main(void)
{
    int Numeros[10], menor;

    for (int i = 0; i < 10; i++)
    {
        scanf("%d", &Numeros[i]);

       	if (i == 0)
            menor = Numeros[i];
        else if (Numeros[i] <= menor)
            menor = Numeros[i];
    }

    printf("\nMenor elemento da array: %d.\n", menor);

    return 0;
}*/

/*02. Crie um programa em C que peça 10 números, armazene eles em um vetor e diga qual elemento é o maior e qual é o menor.*/
int main(void)
{
    int Numeros[10], maior, menor;

    for (int i = 0; i < 10; i++)
    {
        scanf("%d", &Numeros[i]);

        if (i == 0)
        {
            maior = Numeros[i];
            menor = Numeros[i];
        }
        else if (Numeros[i] >= maior)
            maior = Numeros[i];
        else if (Numeros[i] <= menor)
            menor = Numeros[i];
    }

    printf("\nMaior elemento da array: %d.", maior);
    printf("\nMenor elemento da array: %d.\n", menor);

    return 0;
}