#include<stdio.h>
int main(void)
{
	char letra;
	int lado[3], base, altura;
	float area, perimetro;
	printf("Tu queres um triangulo(T),quadrado(Q),retangulo(R):");
	scanf_s("%c", &letra);
	if (letra == 'Q')
	{
		printf("Diz o lado:");
		scanf_s("%d", &lado[1]);
		area = lado[1] * lado[1];
		perimetro = lado[1] * 4;
		printf("Area: %.2f\n", area);
		printf("Perimetro: %.2f\n", perimetro);
	}
	if (letra == 'R')
	{
		printf("Diz a base:\n");
		scanf_s("%d", &base);
		printf("Diz a altura:\n");
		scanf_s("%d", &altura);
		area = base * altura;
		perimetro = base + base + altura + altura;
		printf("Area: %.2f\n", area);
		printf("Perimetro: %.2f\n", perimetro);
	}
	if (letra == 'T')
	{
		printf("Diz a base:\n");
		scanf_s("%d", &base);
		printf("Diz a altura:\n");
		scanf_s("%d", &altura);
		for (int i = 0; i < 3; i++)
		{
			printf("Diz o lado:");
			scanf_s("%d", &lado[i]);
		}
		area = (base * altura) / 2;
		perimetro = lado[0] + lado[1] + lado[2];
		printf("Area: %.2f\n", area);
		printf("Perimetro: %.2f\n", perimetro);
	}
}