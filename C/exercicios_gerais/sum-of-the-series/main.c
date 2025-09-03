#include <stdio.h>

//Write a program in C to find the sum of the series 1/1!+2/2!+3/3!+4/4!+....+N/N! using the function.
/*unsigned long factorial(int num)
{
    int i;
    unsigned long fact = 1;

    for (i = num; i >= 1; i--)
        fact = fact * i;

    return fact; //return factorial
}

int main(void)
{
    int num, N;
    float sum = 0;

    printf("Digite o valor de N: ");
    scanf("%d", &N);

    for (num = 1; num <= N; num++)
        sum = sum + ( num / (float)factorial(num) );

    printf("\nsum of the series from 1/1! to %d/%d! = %g\n", N, N, sum);

    return 0;
}*/

//Write a program in C to find the sum of the series 1!/1+2!/2+3!/3+4!/4+....+N!/N using the function.
unsigned long factorial(int num)
{
    int i;
    unsigned long fact = 1;

    for (i = num; i >= 1; i--)
    {
        fact *= i;
    }

    return fact;
}

int main(void)
{
    int num, N;
    float sum = 0;

		printf("Digite o valor de N: ");
    scanf("%d", &N);

    for (num = 1; num <= N; num++)
    {
        sum = sum + ( (float)factorial(num) / num );
    }

    printf("\nsum of the series from 1!/1 to %d!/%d = %g\n", N, N, sum);

    return 0;
}