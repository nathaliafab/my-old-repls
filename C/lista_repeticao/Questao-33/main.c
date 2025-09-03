#include <stdio.h>
#include <stdlib.h>
#include <conio.h>

/*Apresente o menu de opções a seguir:
Menu de opções:
1. Média aritmética
2. Média ponderada
3. Sair
Digite a opção desejada.
Na opção 1: receber duas notas, calcular e mostrar a média ponderada.
Na opção 2: receber três notas e seus respectivos pesos, calcular e mostrar a média ponderada.
Na opção 3: sair do programa. */
void mediaarit()
{
    float nota1, nota2;
		
    printf("Digite suas notas:\n");
    scanf("%f %f", &nota1, &nota2);
    printf("Media aritmetica: %g\n", (nota1 + nota2) / 2);
}

void mediapond()
{
    float nota1, nota2, nota3, peso1, peso2, peso3;

    printf("Digite suas notas:\n");
    scanf("%f %f %f", &nota1, &nota2, &nota3);
    printf("Digite seus respectivos pesos:\n");
    scanf("%f %f %f", &peso1, &peso2, &peso3);
    printf("Media ponderada: %g\n", (nota1 * peso1 + nota2 * peso2 + nota3 * peso3) / (peso1 + peso2 + peso3));
}

int main(void)
{
    char opcao;

    do
    {
        printf("Menu de opcoes:\n");
        printf("1. Media aritmetica\n2. Media ponderada\n3. Sair\n");
        printf("Digite a opcao desejada.\n\n");
        opcao = getch();
    } while (opcao < '1' || opcao > '3');

    system("cls");

    switch (opcao)
    {
    case '1':
        mediaarit();
        break;

    case '2':
        mediapond();
        break;

    default:
        printf("Programa encerrado.\n");
        break;
    }

    return 0;
}