/*
2. Faça um programa que receba do usuário um arquivo de texto e mostre na tela quantas linhas esse arquivo possui.
*/

#include <stdio.h>
#include <stdlib.h>

int main(void) {
	FILE *arq;
	int contador = 0;
	char caracteres[255], fileName[100];

	printf("Escreva o nome do arquivo.txt: ");
    scanf(" %[^\n]", fileName);

	arq = fopen(fileName, "rt");
	if(arq == NULL)
		exit(1);

	// while((caractere = getc(arq)) != EOF) {
	// 	if(caractere == '\n')
	// 		contador++;
	// }

	while(!feof(arq)) {
    fscanf(arq, " %[^\n]", caracteres);
    contador++;
  }

	fclose(arq);

	printf("%d", contador + 1); //pois não conta a última
	
  return 0;
}