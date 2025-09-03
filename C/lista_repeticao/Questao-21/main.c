#include <stdio.h>

//Calcula n! (fatorial de n)
int main(void)
{
    unsigned short int n, count, fat = 1;

    scanf("%hu", &n);
    printf("%hu! = ", n);

    if (n == 0)
        printf("1");
    else
    {
        for (count = n; count >= 1; count--)
        {
            printf("%hu", count);

            if (count == 1)
                break;

            printf(" * ");

						fat = fat * count;
        }
        printf(" = %hu", fat);
    }
    return 0;
}