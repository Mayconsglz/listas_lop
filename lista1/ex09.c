#include <stdio.h>

int main(){
	char n [50];
	float p, pf;
	printf("Digite o nome da mercadoria\n");
	scanf("%S", &n);
	printf("Digite o preço da mercadoria\n");
	scanf("%f", &p);
	pf = p + (p * 0.05);
	printf("O preço da mercadoria: %.02f",n);
	printf("É de:", pf);
	getch();
}