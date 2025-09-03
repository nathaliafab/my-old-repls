#include <stdio.h>

//Write a C program to reverse the digits of a given integer.
void reverseNum(int num)
{
    int mun;

    if (num < 0)
    {
        num = -num;

        printf("-");
    }

    if (num == 0)
        printf("0");

    do
    {
        mun = num % 10;
        num /= 10;

        printf("%d", mun);
    } while (num > 0);
}

int main(void)
{
    int num;
    scanf("%d", &num);

    reverseNum(num);
    return 0;
}