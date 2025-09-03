#include <stdio.h>

/*6. Em uma cidade do interior, sabe-se que de janeiro a abril de 1976 (121 dias) não ocorreu temperatura inferior a 15°C e nem superior a 40°C. Fazer um programa C que determine:
a) A menor temperatura ocorrida.
b) A maior temperatura ocorrida.
c) A temperatura média do período.*/
float menorTemp(float array[], int quant)
{
    float menor = array[1];

    for (int i = 2; i <= quant; i++)
        if (array[i] < menor)
            menor = array[i];

    return menor;
}

float maiorTemp(float array[], int quant)
{
    float maior = array[1];

    for (int i = 2; i <= quant; i++)
        if (array[i] > maior)
            maior = array[i];

    return maior;
}

float mediaTemp(float array[], int quant)
{
    float sum = 0.0;

    for (int i = 1; i <= quant; i++)
        sum += array[i];

    return (sum / quant);
}

int main(void)
{
    float temperatura[122];
    const int n = 121;

    for (int i = 1; i <= 121; i++)
    {
        do
        {
            printf("Digite a temperatura em graus celsius no dia %i:\n", i);
            scanf("%f", &temperatura[i]);
            printf("\n");
        } while (temperatura[i] < 15 || temperatura[i] > 40);
    }

    printf("\nMenor temperatura ocorrida:\n%.1f°C", menorTemp(temperatura, n));

    printf("\nMaior temperatura ocorrida:\n%.1f°C", maiorTemp(temperatura, n));

    printf("\nMedia das temperaturas ocorridas:\n%.1f°C", mediaTemp(temperatura, n));

    return 0;
}