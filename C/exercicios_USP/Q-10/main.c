#include <stdio.h>
#include <float.h>

/*10. Elabore um subprograma C que tenha como parâmetros de entrada duas matrizes de números reais e forneça como resposta o produto das mesmas. Caso as dimensões não permitam que se efetue a multiplicação o subprograma deve retornar o código de erro diferente de zero.*/
float matrix1[2][2], matrix2[2][2];
int i, j;

double produtoMatrix(void)
{
    double produto[2][2];

    produto[i][j] = matrix1[i][j] * matrix2[i][j];

    if (produto[i][j] <= DBL_MAX)
        return produto[i][j];
    else
        return 1.0;
}

int main(void)
{
    double produtoMatrix();

    printf("Matrix 1:\n");
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
            scanf("%f", &matrix1[i][j]);
    }

    printf("\nMatrix 2:\n");
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
            scanf("%f", &matrix2[i][j]);
    }

    printf("\nProduto:\n");
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
            printf("%f\n", produtoMatrix());
    }

    return 0;
}