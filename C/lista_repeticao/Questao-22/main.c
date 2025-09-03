#include <stdio.h>

//Receba a idade e o peso de 15 pessoas, e que calcule e mostre as médias dos pesos das pessoas da mesma faixa etária (1 a 10 anos, 11 a 20 anos, 21 a 30 anos e 31+).
int main(void)
{
    unsigned short int i, count, i1_10 = 0, i11_20 = 0, i21_30 = 0, i31 = 0;
    float peso, sum1_10 = 0, sum11_20 = 0, sum21_30 = 0, sum31 = 0;

    for (count = 0; count < 15; count++)
    {
        printf("Digite sua idade (anos): ");
        scanf("%hu", &i);
        printf("Digite seu peso (kg): ");
        scanf("%f", &peso);
        printf("\n");

        if (i >= 1 && i <= 10)
        {
            i1_10++;
            sum1_10 += peso;
        }
        else if (i >= 11 && i <= 20)
        {
            i11_20++;
            sum11_20 += peso;
        }
        else if (i >= 21 && i <= 30)
        {
            i21_30++;
            sum21_30 += peso;
        }
        else
        {
            i31++;
            sum31 += peso;
        }
    }
    printf("Media dos pesos (kg) das pessoas entre 1 e 10 anos: %g", sum1_10 / i1_10);
    printf("\nMedia dos pesos (kg) das pessoas entre 11 e 20 anos: %g", sum11_20 / i11_20);
    printf("\nMedia dos pesos (kg) das pessoas entre 21 e 30 anos: %g", sum21_30 / i21_30);
    printf("\nMedia dos pesos (kg) das pessoas maiores de 30 anos: %g\n", sum31 / i31);
    return 0;
}