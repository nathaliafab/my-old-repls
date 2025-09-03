#include <stdio.h>

//Write a C program to convert days into years, weeks and days.
int main(void)
{
    int days, toYear, toWeek, toDays;

    printf("Type a number of days: ");
    scanf("%d", &days);

    if (days >= 365)
    {
        toYear = days / 365;
        printf("Year(s): %d\n", toYear);

        if (days > 365 && days % 365 != 0)
        {
            toWeek = (days % 365) / 7;
            printf("Week(s): %d\n", toWeek);

            if (toWeek >= 0)
            {
                toDays = (days - toYear * 365 - toWeek * 7);
                if (toDays >= 0) printf("Day(s): %d\n", toDays);
            }
        }
    }

    else if (days >= 7)
    {
        toWeek = days / 7;
        printf("Week(s): %d\n", toWeek);

        if (days > 7 && days % 7 != 0)
        {
            toDays = days % 7;
            printf("Day(s): %d\n", toDays);
        }
    }

    else
    {
        toDays = days;
        printf("Day(s): %d\n", toDays);
    }
    return 0;
}