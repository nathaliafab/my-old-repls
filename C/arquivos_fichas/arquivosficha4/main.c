/*
4.Faça um programa que receba do usuário um arquivo que contenha o nome e a nota de diversos alunos da seguinte forma:
NOME: JOÃO
NOTA: 8
um aluno por linha. Mostre na tela o nome e a nota do aluno que possui a maior nota.
*/

#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main(void) {
	FILE *arq;
	char nome[50], auxiliar[50], maiorAluno[50];
	float nota, maiorNota = 0;
	arq = fopen("alunos e notas.txt", "rt");
	
	if(arq == NULL)
		exit(1);

	while(!feof(arq))
	{
    fscanf(arq, " %s", nome);
  	fscanf(arq, "%f", &nota);

		if(nota > maiorNota) {
			maiorNota = nota;
			strcpy(maiorAluno, nome);
		}
	}

	printf("\n--Maior nota--\nNOME: %s\nNOTA: %.1f\n", maiorAluno, maiorNota);

	fclose(arq);

  return 0;
}