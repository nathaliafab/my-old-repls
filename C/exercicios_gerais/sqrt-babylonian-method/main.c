#include <stdio.h>
#include <math.h>

//Write a C program to find the square root of a number using Babylonian method.
float squareRoot(float n)
{
    float a = n, b, E;
    const float e = 1e-4;

    if (n < 0)
    {
        printf("Negative argument to squareRoot.\n");
				
        return -1.0;
    }

    do
    {
        b = n / a;
        a = (a + b) / 2;
        E = pow(b, 2) - n;

    } while (fabs(E) > e);

    return a;
}

int main(void)
{
    float n;

    scanf("%f", &n);
    printf("Square root of %g is %g", n, squareRoot(n));

    return 0;
}