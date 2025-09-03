#include <stdio.h>

//Verifique e mostre os números entre 1000 e 2000 (inclusive) que, quando divididos por 11, tenham resto 5.
int main(void)
{
    for(int count = 1000; count <= 2000; count++)
    {
        if(count % 11 == 5) printf("%i\n", count);
    }
    return 0;
}