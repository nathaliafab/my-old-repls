#include <stdio.h>

/*Criar um programa que checa se o número é palíndromo.
Dica: extraia os dígitos, coloque cada dígito do número em um vetor e faça a comparação dos números (primeiro com o último, segundo com o penúltimo, terceiro com o anti-penúltimo etc). O número deve ter 4 dígitos.*/
int main(void)
{
    int digit[4], n, i;

    do
    {
        printf("Type a four-digit number and i'll check if it's a palindrome.\n");
        scanf("%d", &n);

    } while (n < 1000 || n > 9999);

    for (i = 3; i >= 0; i--)
    {
        digit[i] = n % 10;
        n /= 10;
    }

    if (digit[3] == digit[0] && digit[2] == digit[1])
        printf("It is a palindrome!\n");
    else
        printf("It is not a palindrome.\n");

    return 0;
}