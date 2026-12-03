#include<stdio.h>
int main(void)
{
	int estar[10], e[10], lida[20], i, k = 0;
	for (i = 0; i < 10; i++)
	{
		printf("Diz um numero do primeiro vetor:");
		scanf_s("%d", &estar[i]);
		printf("Diz um numero do segundo vetor:");
		scanf_s("%d", &e[i]);
	}
	for (i = 0; i < 10; i++)
	{
		lida[k] = estar[i];
		printf("%d ", lida[k]);
		k++;
		lida[k] = e[i];
		printf("%d ", lida[k]);
		k++;
	}
	return 0;
}