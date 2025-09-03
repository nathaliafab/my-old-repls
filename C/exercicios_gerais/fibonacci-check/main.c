#include <stdio.h>
#include <stdbool.h>

//Write a C program to check if a given number is Fibonacci number or not. (Fibonacci numbers, commonly denoted Fn form a sequence, called the Fibonacci sequence, such that each number is the sum of the two preceding ones, starting from 0 and 1. That is, and for n > 1. By starting with 1 and 2, the first 10 terms will be: 1, 2, 3, 5, 8, 13, 21, 34, 55, 89.)
int main(void)
{
    int number, number2, n = 1, m = 0;
    bool isFibonacci = 0;

    scanf("%d", &number);

    number2 = number;

    printf("Fibonacci Sequence: ");

    while(n <= number)
    {
        number2 = n + m;
        m = n;
        n = number2;

        if (n == number) isFibonacci = 1;

        printf("%d ", n);
    }

    if (isFibonacci) printf("\n\n%d is Fibonacci number.\n", number);
    else printf("\n\n%d is not Fibonacci number.\n", number);

    return 0;
}

/*
//Generate the first 15 Fibonacci numbers using arrays.
int main(void)
{
    int fibonacci[15] = {[0] = 0, [1] = 1}, i;

    for (i = 2; i < 15; i++)
    {
        fibonacci[i] = fibonacci[i - 2] + fibonacci[i - 1];
    }

    for (i = 0; i < 15; i++)
    {
        printf("%d\n", fibonacci[i]);
    }

    return 0;
}
*/