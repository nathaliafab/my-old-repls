#include <stdio.h>

/*Receba a idade, o peso, a altura, a cor dos olhos (A – azul, P- preto, V – verde, C – castanho ) e a cor dos cabelos (P – preto, C – castanho, L – louro e R – ruivo ) de 10 pessoas e calcule e mostre:
-A quantidade de pessoas com idade superior a 50 anos e peso inferior a 60 quilos;
-A média das idades das pessoas com altura inferior a 1,50;
-A percentagem de pessoas com olhos azuis entre todas as pessoas analisadas;
-A quantidade de pessoas ruivas que não possuem olhos azuis.*/
int main(void)
{
    unsigned short int i, count, iM50_pm60 = 0, oaz = 0, cr_oNaz = 0, am150 = 0;
    float p, a, somai_am150 = 0;
    char corolho, corcabelo;

    for (count = 0; count < 10; count++)
    {
        printf("Idade (anos): ");
        scanf("%hu", &i);
        printf("Peso (kg): ");
        scanf("%f", &p);
        printf("Altura (metros): ");
        scanf("%f", &a);
        printf("Cor dos olhos (A/P/V/C): ");
        scanf(" %c", &corolho);
        printf("Cor dos cabelos (P/C/L/R): ");
        scanf(" %c", &corcabelo);

        if (i > 50 && p < 60)
            iM50_pm60++;
        if (a < 1.5)
        {
            am150++;
            somai_am150 += i;
        }
        if (corolho == 'a' || corolho == 'A')
            oaz++;
        if ((corcabelo == 'r' || corcabelo == 'R') && (corolho != 'a' && corolho != 'A'))
            cr_oNaz++;

        printf("\n");
    }

    printf("\nQt. com idade maior que 50 anos e peso menor que 60kg: %hu\n", iM50_pm60);
    printf("Md. das idades das pessoas com altura menor que 1.50 m: %g\n", somai_am150 / am150);
    printf("Percentagem de pessoas com olhos azuis entre todos: %.1f%%\n", (float)oaz / count * 100);
    printf("Qt. de ruivos que nao possuem olhos azuis: %hu\n", cr_oNaz);

    return 0;
}