#include <stdio.h>

/*Faça um programa que receba dez idades, pesos e alturas e que calcule e mostre:
-A média das 10 idades;
-A quantidade de pessoas com peso superior a 90 Kg e altura inferior a 150;
-A porcentagem de pessoas com idade entre 10 e 30 anos entre as pessoas que medem mais de 190.*/
int main(void)
{
    unsigned short int i, count, somai = 0, pM90_am150 = 0, iM10_im30 = 0, aM190 = 0;
    float peso, altura;

    for (count = 0; count < 5; ++count)
    {
        printf("Idade (anos): ");
        scanf("%hu", &i);
        printf("Peso (kg): ");
        scanf("%f", &peso);
        printf("Altura (cm): ");
        scanf("%f", &altura);
        printf("\n");

        somai += i;

        if (peso > 90 && altura < 150)
            pM90_am150++;
        if (altura > 190)
        {
            aM190++;
            if (i > 10 && i < 30)
                iM10_im30++;
        }
    }

    printf("Md. das idades: %g\n", (float)somai / count);
    printf("Qt. com peso maior que 90kg e altura menor que 150cm: %hu\n", pM90_am150);
    printf("Percent. com idade entre 10 e 30 entre as pessoas que medem mais de 190 cm: %.2f%%\n", (float)iM10_im30 / aM190 * 100);

    return 0;
}