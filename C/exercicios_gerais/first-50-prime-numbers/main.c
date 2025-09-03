#include <stdio.h>

//Create a program that displays the first 50 prime numbers.
int main(void)
{
    int number = 2, counter = 1, index = 1, primes[50];
    _Bool isPrime;
    primes[0] = 2;

    while (counter <= 50)
    {
        if (number > 2 && number % 2 == 0)
            number++;

        for (int i = 0; i < index; i++)
        {
            if (number % primes[i] == 0 && primes[i] != number)
            {
                isPrime = 0;
                break;
            }

            else
            {
                primes[index] = number;
                isPrime = 1;
            }
        }

        if (isPrime)
            printf("%2iº: %i\n", counter++, primes[index++]);

        number++;
    }

    return 0;
}