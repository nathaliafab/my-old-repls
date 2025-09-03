/*
Escreva um programa que:
(a) Crie/Abra um arquivo de texto de nome “arq.txt”
(b) Permita que o usuário grave diversos caracteres nesse arquivo, até que o usuário entre com o caractere ‘0’
(c) Feche o arquivo
Agora, abra e leia o arquivo, caractere por caractere, e escreva na tela todos os caracteres armazenados.
*/

#include <stdio.h>
#include <stdlib.h>

int main(void) {
	FILE *arq;
	char caractere;
	char string[40];

	arq = fopen("arq.txt", "wt");
	if(arq == NULL)
		exit(-1);
	
	do {
		scanf(" %c", &caractere);
		fprintf(arq, "%c", caractere);
	} while(caractere != '0');

	fclose(arq);

	arq = fopen("arq.txt", "rt");
	if(arq == NULL)
		exit(-1);

	while((caractere = fgetc(arq)) != EOF)
		printf("%c", caractere);

	fclose(arq);

  return 0;
}