#include <stdio.h>

//Uma companhia de teatro deseja dar uma série de espetáculos. A direção calcula que a R$5,00 o ingresso serão vendidos 120 ingressos, e que as despesas serão de R$200,00. Diminuindo-se R$ 0,50 o preço dos ingressos espera-se que as vendas aumentem em 26 ingressos. Faça um programa que escreva uma tabela de valores de lucros esperados em função do preço do ingresso, fazendo-se variar esse preço de R$5,00 a R$1,00 de R$0,50 em R$0,50. Escreva, ainda, o lucro máximo esperado, o preço do ingresso e a quantidade de ingressos vendidos para a obtenção desse lucro.
int main(void)
{
    unsigned short int ingresso = 120, melhoringresso;
    float lucro, lucromax = 120 * 5 - 200, preco = 5, melhorpreco;

    while (preco >= 1)
    {

        lucro = ingresso * preco - 200;
        printf("Ingressos: %i | Preco: %.2f | Lucro: %.2f\n\n", ingresso, preco, lucro);

        if (lucro > lucromax)
        {
            lucromax = lucro;
            melhorpreco = preco;
            melhoringresso = ingresso;
        }

        ingresso += 26;
        preco -= 0.5;
    }

    printf("\nIngressos MAX: %hu | Preco MAX: %.2f | Lucro MAX: %.2f\n", melhoringresso, melhorpreco, lucromax);

    return 0;
}