#include <stdio.h>
#include <stdbool.h>

//Write a C program to check whether an integer is a palindrome or not. An integer is a palindrome when it reads the same forward as backward.
bool isPalindrome (int num)
{
    int mun = 0, resto, numOriginal;

    numOriginal = num;

    while (num != 0)
    {
        resto = num % 10;
        mun = mun * 10 + resto;
        num /= 10;
    }

    if (numOriginal == mun) return true;
    else return false;
}

int main(void)
{
    int num;

    scanf("%d", &num);

    if (isPalindrome(num) == 0) printf("%d is not a palindrome.", num); //0 = false

    else if (isPalindrome(num) == 1) printf("%d is a palindrome.", num); //1 = true
    return 0;
}