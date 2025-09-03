#include <stdio.h>

/*Faça um programa que receba a idade, a altura e o peso de 10 pessoas. Calcule e mostre:
-A quantidade de pessoas com idade superior a 50 anos;
-A média das alturas das pessoas com idade entre 10 e 20 anos;
-A porcentagem de pessoas com peso inferior a 40 quilos.*/
int main(void)
{
    unsigned short int idade, count, idmaior50 = 0, id10_20 = 0;
    float altura, peso, alt10_20 = 0.0, pesomenor40 = 0.0;

    for (count = 0; count < 10; count++)
    {
        printf("Idade (anos): ");
        scanf("%hu", &idade);
        printf("Altura (metros): ");
        scanf("%f", &altura);
        printf("Peso (kg): ");
        scanf("%f", &peso);

        if (idade > 50)
            idmaior50++;
        if (peso < 40)
            pesomenor40++;
        if (idade > 10 && idade < 20)
        {
            alt10_20 += altura;
            id10_20++;
        }

				printf("\n");
    }

    printf("\nQt. com idade superior a 50 anos: %hu", idmaior50);
    printf("\nPercent. com peso inferior a 40kg entre todos: %.1f%%", pesomenor40 / count * 100);
    printf("\nMd. das alturas das pessoas com idade entre 10 e 20 anos: %.2f m\n", alt10_20 / id10_20);

    return 0;
}