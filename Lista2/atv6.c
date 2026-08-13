#include <stdio.h>
void main (){
	int pontos;
	printf("Informe a pontuação do time\n");
	scanf("%d", &pontos);
	
	if (pontos >= 20) {
		printf("O time foi classificado");
	} else if (pontos >= 10) {
		printf ("O time está em disputa");
	} else {
		printf("O time está eliminado");
	}
	getch();
}