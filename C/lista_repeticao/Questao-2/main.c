#include <stdio.h>

//Leia um valor n, inteiro e positivo, calcule e mostre a seguinte soma: S = 1/1 + 1/2 + 1/3 +...+ 1/n
int main(void)
{
    unsigned short int n;
    float soma = 0.0;

    scanf("%hu", &n);

    for (unsigned short int count = 1; count <= n; count++)
        soma = soma + (1.0 / count);

    printf("%g", soma);

    return 0;
}