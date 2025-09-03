#include <stdio.h>
#include <stdlib.h>
#include <time.h>

//Create a program that draws five random numbers, like a Lotto drawing. Ensure that the same number isn’t drawn twice.
void lottoDrawing(void)
{
	srand(time(0)); //a cada nova run são gerados novos números
	
	for(int k = 1; k <= 5; k++)
	{
		printf("\t\t%i\n", rand());
	}
}

int main(void)
{
	printf("\\\\---  LOTTO DRAWING  ---//\n\n");

	lottoDrawing();
  return 0;
}