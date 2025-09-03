#include <stdio.h>

/*Write a structure to store the names, salary and hours of work per day of 10 employees in a company. Write a program to increase the salary depending on the number of hours of work per day as follows and then print the name of all the employees along with their final salaries.
Hours of work per day	  8	   10	   >=12
Increase in salary	    $50	 $100	 $150*/
struct company
{
    char name[15];
    float salary;
    int hours;
};

int main(void)
{
    int i;
    struct company member[10];
		
    for (i = 0; i < 3; i++)
    {
        printf("Informe seu nome: ");
        scanf(" %s", &member[i].name);
        printf("Informe seu salario: ");
        scanf("%f", &member[i].salary);
        printf("Informe quantas horas voce trabalha por dia: ");
        scanf("%i", &member[i].hours);

        if (member[i].hours == 8)
            member[i].salary += 50;
        else if (member[i].hours == 10)
            member[i].salary += 100;
        else if (member[i].hours >= 12)
            member[i].salary += 150;

        printf("\n");
    }

    for (i = 0; i < 3; i++)
    {
        printf("\nNome: %s | Novo salario: $%.2f\n\n", member[i].name, member[i].salary);
    }

    return 0;
}