/*
3.Faça um programa que receba dois arquivos do usuário,e crie um terceiro arquivo com o conteúdo dos dois primeiros juntos (o conteúdo do primeiro seguido do conteúdo do segundo)
*/

#include <stdio.h>
#include <stdlib.h>

int main(void) {
	char arquivo1[25], arquivo2[25], arquivo3[25], line[255];
	FILE *arq1, *arq2, *arq3;

	scanf("%[^\n] %[^\n] %[^\n]", arquivo1, arquivo2, arquivo3);

	arq1 = fopen(arquivo1, "r");
	if(arq1 == NULL) exit(1);
	arq2 = fopen(arquivo2, "r");
	if(arq2 == NULL) exit(1);
	arq3 = fopen(arquivo3, "w");
	if(arq3 == NULL) exit(1);

	while(fgets(line, 255, arq1))
		fprintf(arq3, "%s", line);

	fprintf(arq3, "\n");

	while(fgets(line, 255, arq2))
		fprintf(arq3, "%s", line);

	fclose(arq1);
	fclose(arq2);
	fclose(arq3);

  return 0;
}