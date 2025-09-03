#include <stdio.h>
#include <math.h>

/*Faça um programa que calcule o desvio padrão de um vetor v contendo n números, em que m é a média do vetor.*/
float desvioPadrao(float vetor[], unsigned short int n)
{
    float sum = 0.0, desvio = 0.0, m;
    unsigned short int i;

    for (i = 0; i < n; i++)
        sum += vetor[i];

    m = sum / n;

    for (i = 0; i < n; i++)
        desvio += pow((vetor[i] - m), 2);

    return sqrt(desvio / n);
}

int main(void)
{
    float v[15];
    unsigned short int n, i;

    printf("Quantidade de termos da array (max 15): ");
    scanf("%hu", &n);

    printf("Termos da array:\n");
    for (i = 0; i < n; i++)
        scanf("%f", &v[i]);

    printf("Desvio padrao = %.6f\n", desvioPadrao(v, n));

    return 0;
}