#include <stdio.h>

/*7. Elabore um subprograma C que tenha como entrada um número inteiro e forneça como saída um valor inteiro indicando se o número é primo.*/
int isPrime(int x)
{
    int i, j, primes[x / 2], flag, primeIndex = 2;
    primes[0] = 2;
    primes[1] = 3;

    for (i = 5; i <= x; i += 2)
    {
        for (j = 1; j < primeIndex; j++)
        {
            if (i % primes[j] != 0)
                flag = 0;

            else
            {
                flag = 1;
                break;
            }
        }

        if (flag == 0)
        {
            primes[primeIndex] = i;
            primeIndex++;
        }
    }

    for (i = 0; i < primeIndex; i++)
    {
        if (x % primes[i] == 0)
            flag = 1;
        else
            flag = 0;
    }

    return flag;
}

int main(void)
{
    int x;
    scanf("%d", &x);

    if (isPrime(x) == 0)
        printf("\n%d is not prime.\n", x);
    else
        printf("\n%d is prime.\n", x);

    return 0;
}