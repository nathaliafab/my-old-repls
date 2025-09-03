#include <stdio.h>

//Uma loja tem 15 clientes cadastrados e deseja enviar uma correspondência a cada um deles anunciando um bônus especial. Leia o nome do cliente e o valor de suas compras no anos passado. Calcule e mostre um bônus de 10% se o valor das compras for menor que 1000 e de 15% caso contrário.
int main(void)
{
    char nome[15];
    float valor;

    for (unsigned short int count = 0; count < 15; count++)
    {
        printf("Nome: ");
        scanf("%s", nome);

        printf("Valor das compras do ano passado (em reais): ");
        scanf("%f", &valor);

        valor < 1000 ? printf("Seu bonus foi de %.2f\n\n", 0.1 * valor) : printf("Seu bonus foi de %.2f\n\n", 0.15 * valor);
    }

    return 0;
}