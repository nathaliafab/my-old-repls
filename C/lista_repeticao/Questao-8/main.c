#include <stdio.h>

/*Faça um programa que receba idade de 15 pessoas, calcule e mostre a quantidade de pessoas em cada faixa etária e percentagem de pessoas na primeira e na última faixa etária, com relação ao total de pessoas.

Faixa Etária               Idade
1ª                         Até 15 anos
2ª                         16 a 30 anos
3ª                         31 a 45 anos
4ª                         46 a 60 anos
5ª                         Acima de 60 anos*/
int main(void)
{
    unsigned short int idade, count, f1 = 0, f2 = 0, f3 = 0, f4 = 0, f5 = 0;
    float pf1, pf5;

    for (count = 0; count < 15; count++)
    {
        printf("Digite sua idade: ");
        scanf("%hu", &idade);

        if (idade < 15)
            f1++;
        else if (idade >= 16 && idade <= 30)
            f2++;
        else if (idade >= 31 && idade <= 45)
            f3++;
        else if (idade >= 46 && idade <= 60)
            f4++;
        else
            f5++;
    }
    pf1 = f1 / count * 100;
    pf5 = f5 / count * 100;

    printf("\nPessoas na 1 faixa: %hu\n", f1);
    printf("Pessoas na 2 faixa: %hu\n", f2);
    printf("Pessoas na 3 faixa: %hu\n", f3);
    printf("Pessoas na 4 faixa: %hu\n", f4);
    printf("Pessoas na 5 faixa: %hu\n\n", f5);
    printf("Porcentagem de pessoas na 1 faixa: %.1f%%\n", pf1);
    printf("Porcentagem de pessoas na 5 faixa: %.1f%%\n", pf5);
    return 0;
}