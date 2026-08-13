#include <stdio.h>
void main (){
	//Variáveis
	int a, b, c, d;
	//Entrada
	printf ("Digite três números inteiros:\n");
	scanf("%d %d %d", &a, &b, &c);
	//processamento
	d = (a + b) / c;
	//Saída
	printf("(a + b) / c = %d", d);
	getch();
}