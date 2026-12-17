#include<stdio.h>
int main(void)
{
	int pesos[10],numero,i,pessoa,altura[10],imc[10],total=0;
	float media;
	do
	{
		printf("1-Dizer a altura e pesos de 10 pessoas.\n\n");
		printf("2-Diz qual das pessoas queres calcular o imc.\n\n");
		printf("3-Calcular a media de todos IMC.\n\n");
		printf("0-Sair.\n\n");
		scanf_s("%d", &numero);
		switch (numero)
		{
			case 1:
				for (i = 0; i < 10; i++)
					{
						printf("Diz a altura(cm) e o peso(g) da pessoa %d\n",i+1);
						printf("Altura: ");
						scanf_s("%d", &altura[i]);
						printf("\nPeso: ");
						scanf_s("%d", &pesos[i]);
					}
				break;
			case 2:
				printf("Qual pessoa queres calcular o imc(0-9)\n");
				scanf_s("%d", &pessoa);
				imc[pessoa] = pesos[pessoa] / (altura[pessoa] * altura[pessoa]);
				printf("Este e o IMC %d\n",imc[pessoa]);
				break;
			case 3:
				for (i = 0; i < 10; i++)
				{
					imc[i] = pesos[i] / (altura[i] * altura[i]);
					total = total + imc[i];
				}
				media = total / i;
				printf("A media de todos o IMC e de %.2f\n", media);
				break;
		}
	} while (numero != 0);
}