#include<stdio.h>
int main(void)
{
	int notas[4],media;
	for (int i = 0; i < 5; i++)
	{
		printf("Diz a nota do pimeiro juri:");
		scanf("%d", &notas[i]);
	}
	media = notas[1] + notas[2] + notas[3] + notas[4] + notas[0];
	printf("Media das notas do penteado:%d",media);
}