#include<stdio.h>
#include <stdlib.h>
#include <time.h>
int main(void)
{
	srand(time(NULL));
	int master[4] = { rand() % 2 + 0,rand() % 2 + 0,rand() % 2 + 0,rand() % 2 + 0 }, acerto[4], quantos = 0, i, tentativas = 0;
	printf("No mastermind aqui a 4 numero para acetares de maximo (1) com minimo(0)\n");
	do
	{
		printf("Diz os numeros que queres tentar acertar:\n");
		for (i = 0; i < 4; i++)
		{
			scanf_s("%d", &acerto[i]);
		}
		for (i = 0; i < 4; i++)
		{
			if (acerto[i] == master[i])
			{
				quantos++;
			}
		}
		printf("Voce acertou %d de 4\n", quantos);
		if (quantos < 4)
		{
			quantos = 0;
		}
		tentativas++;
	} while (quantos != 4);
	printf("VOCE GANHOU COM %d tentativas Parabens\n", tentativas);
}

