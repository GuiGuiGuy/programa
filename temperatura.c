#include<stdio.h>
int main(void)
{
	int tem[12],total=0,i;
	float media;
	for (i = 0; i < 12; i++)
	{
		printf("Diz a tempuratura do %d mes:\n", i + 1);
		scanf_s("%d", &tem[i]);
		total = total + tem[i];
	}
	media = total / i;
	for (i = 0; i < 12; i++)
	{
		if (tem[i] > media)
		{
			printf("A temperatura do %d esta acima da media anual\n", i + 1);
		}
	}
}
