#include <stdio.h>

//Uma loja utiliza o código V para transação a vista e P para transação a prazo. Receba os dados de 15 transações, calcule e escreva o valor total das compras a vista, o valor total de compras a prazo, o valor total das transações e o valor da primeira prestação de todas as compras a prazo, sabendo que as mesmas serão pagas em três vezes.
int main(void)
{
    char code;
    float val, val_v = 0, val_p = 0;

    for (unsigned short count = 1; count <= 15; count++)
    {
        printf("Digite o codigo (V/P): ");
        scanf(" %c", &code);

        if (code == 'v' || code == 'V' || code == 'p' || code == 'P')
        {
            printf("Digite o valor em reais: ");
            scanf("%f", &val);

            if (code == 'v' || code == 'V')
                val_v += val;
            else
            {
                printf("1a parcela de 3: R$%.2f\n", val / 3);
                val_p += val;
            }

            printf("\n");
        }
        else
            break;
    }

    val = val_v + val_p;

    printf("\nA prazo: R$%.2f", val_p);
    printf("\nA vista: R$%.2f", val_v);
    printf("\nTotal: R$%.2f", val);

    return 0;
}