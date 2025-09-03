#include <stdio.h>

/*Faça um programa que receba os dados (valores inteiros) de um vetor unidimensional com tamanho máximo 10. Crie em seguida funções para:
• retornar o maior valor
• retornar a média dos valores
• retornar todos os valores em ordem crescente
• pesquisar se um valor inteiro qualquer de entrada pertence ao vetor, e retornar a posição deste valor dentro do vetor. Caso o valor não esteja presente, retornar –1.*/
int maiorVal(int array[10])
{
    int maior = array[0];

    for (int i = 0; i < 10; i++)
        if (array[i] > maior)
            maior = array[i];

    return maior;
}

float mediaVal(int array[10])
{
    int sum = 0;

    for (int i = 0; i < 10; i++)
        sum += array[i];

    return (float)sum / 10;
}

void ascendingOrder(int array[10])
{
    int arrayB[10], i, j, k;

    for (i = 0; i < 10; i++)
        arrayB[i] = array[i];

    for (i = 0; i < 10; i++)
    {
        for (j = i + 1; j < 10; j++)
        {
            if (arrayB[i] > arrayB[j])
            {
                k = arrayB[i];
                arrayB[i] = arrayB[j];
                arrayB[j] = k;
            }
        }
    }

    for (i = 0; i < 10; i++)
        printf("%d ", arrayB[i]);
}

int pesquisaVal(int array[10], int val)
{
    for (int i = 0; i < 10; i++)
    {
        if (val == array[i])
            return i;
    }

    return -1;
}

int main(void)
{
    int array[10], val;

    for (int i = 0; i < 10; i++)
        scanf("%i", &array[i]);

    printf("Maior valor: %i", maiorVal(array));

    printf("\nMedia: %g", mediaVal(array));

    printf("\nOrdem crescente: ");
    ascendingOrder(array);

    printf("\nInforme o valor para pesquisar: ");
    scanf("%d", &val);

    if (pesquisaVal(array, val) == -1)
        printf("%d nao esta na array.\n", val);

    else
        printf("%d esta na array na posicao %d.\n", val, pesquisaVal(array, val));

    return 0;
}