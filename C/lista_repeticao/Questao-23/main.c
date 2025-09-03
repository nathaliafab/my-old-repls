#include <stdio.h>

/*Cada espectador de um cinema respondeu a um questionário no qual constava sua idade e a sua opinião em relação ao filme: ótimo - 3, bom - 2, regular - 1. Receba a idade e a opinião de 10 espectadores e que calcule e mostre:
-A média das idades das pessoas que responderam ótimo;
-A quanti de pessoas que respondeu regular;
-A percentagem de pessoas que respondeu bom entre todos os espectadores analisados. */
int main(void)
{
    unsigned short int i, opn, count, count_regular = 0, count_bom = 0, count_otimo = 0, somai_otimo = 0;
    float mediai_otimo, percent_bom;

    for (count = 0; count < 6; count++)
    {
        printf("Digite sua idade: ");
        scanf("%hu", &i);
        printf("Digite sua opiniao (REGULAR - 1; BOM - 2; OTIMO - 3): ");
        scanf("%hu", &opn);
        printf("\n");

        if (opn == 1)
            count_regular++;
        else if (opn == 2)
            count_bom++;
        else if (opn == 3)
        {
            somai_otimo += i;
            count_otimo++;
        }
    }

    percent_bom = (float)count_bom / count * 100;
    mediai_otimo = (float)somai_otimo / count_otimo;

    printf("MEDIA DAS IDADES (OTIMO): %g\n", mediai_otimo);
    printf("QUANTIDADE (REGULAR): %hu\n", count_regular);
    printf("PERCENTAGEM EM RELACAO AO TOTAL (BOM): %g%%\n", percent_bom);

    return 0;
}