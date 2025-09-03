#include <stdio.h>

/*Receba o valor de um carro e mostre uma tabela com os seguintes dados: preço final, quantidade de parcelas e valor da parcela.
Considere o seguinte:
• O preço final para a compra à vista tem desconto de 20%;
• A quantidade de parcelas pode ser: 6, 12, 18, 24, 30, 36, 42, 48, 54 e 60;
• Os percentuais de acréscimo estão na tabela a seguir:
Qt. de Parcelas     Percent. de Acréscimo 
6                   3%
12                  6%
18                  9%
24                  12%
30                  15%
36                  18%
42                  21%
48                  24%
54                  27%
60                  30%  */
int main(void)
{
    float valCarro, percent = 1.03, valParcela;
    unsigned short int parcelas;

    printf("Digite o valor do carro (reais): ");
    scanf("%f", &valCarro);
    printf("\nValor a vista: R$%.2f\n", 0.8 * valCarro);

    for (parcelas = 6; parcelas <= 60; parcelas += 6, percent += 0.03)
    {
        valParcela = percent * valCarro / parcelas;
        printf("Valor da parcela (%hu parcelas): R$%.2f\n", parcelas, valParcela);
    }

    return 0;
}
