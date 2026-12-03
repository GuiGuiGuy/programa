#include<stdio.h>
int main(void)
{
	char* meses[12] = { "Janeiro", "Fevereiro", "Marco","Abril","Maio","Junho","Julho","Agosto","Setembro","Outubro","Novembro","Dezembro" };
	int tem[12], i, total = 0;
	float media;
	for (i = 0; i < 12; i++)
	{
		printf("Diz a media da Temperatura do mes %s\n", meses[i]);
		scanf_s("%d", &tem[i]);
		total = total + tem[i];
	}
	media = total / 12;
	for (i = 0; i < 12; i++)
	{
		if (tem[i] > media)
		{
			printf("%d-%s", i + 1, meses[i]);
		}
	}
	return 0;
}