#include <stdio.h>

//Mostre a tabuada de 1 a 10
int main(void)
{
    for(int num = 1; num <= 10; ++num)
    {
        for(int multip = 0; multip <= 10; ++multip)
        {
            printf("%i * %i = %i\n", num, multip, num * multip);
        }

        printf("\n");
    }
		
    return 0;
}