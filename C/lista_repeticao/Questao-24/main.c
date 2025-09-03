#include <stdio.h>

/*Uma certa empresa fez uma pesquisa de mercado para saber se as pessoas gostaram ou não do seu último produto lançado. Para isto, coletou o sexo do entrevistado e a sua resposta (S ou N). Foram entrevistadas 10 pessoas, calcule e mostre ao final:
• O número de pessoas que responderam sim;
• O número de pessoas que responderam não;
• O número de pessoas do sexo feminino que responderam sim;
• A percentagem de pessoas do sexo masculino que responderam não */
int main(void)
{
    char sex, resp;
    unsigned short int count = 0, count_s = 0, count_n = 0, count_f_s = 0, count_m = 0, count_m_n = 0;

    while (count < 10)
    {
        printf("Sexo (M/F): ");
        scanf(" %c", &sex);
        printf("Resposta (S/N): ");
        scanf(" %c", &resp);
        printf("\n");

        if ((resp == 's' || resp == 'S' || resp == 'n' || resp == 'N') && (sex == 'm' || sex == 'M' || sex == 'F' || sex == 'f'))
        {
            if (resp == 's' || resp == 'S')
            {
                count_s++;
                if (sex == 'f' || sex == 'F')
                {
                    count_f_s++;
                }
            }

            else if (resp == 'n' || resp == 'N')
                count_n++;

            if (sex == 'm' || sex == 'M')
            {
                count_m++;
                if (resp == 'n' || resp == 'N')
                {
                    count_m_n++;
                }
            }

            count++;
        }
        else
            printf("-- SEXO OU RESPOSTA INVALIDOS --\n\n");
    }

    printf("\nNUMERO DE PESSOAS QUE RESPONDERAM 'SIM': %hu", count_s);
    printf("\nNUMERO DE PESSOAS QUE RESPONDERAM 'NAO': %hu", count_n);
    printf("\nNUMERO DE MULHERES QUE RESPONDERAM 'SIM': %hu", count_f_s);
    printf("\nPORCENTAGEM DE HOMENS QUE RESPONDERAM NAO ENTRE TODOS OS HOMENS: %.1f%%\n", 100 * (float)count_m_n / count_m);

    return 0;
}