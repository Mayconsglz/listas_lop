#include <stdio.h>
void main(){
	float compra, valor_total;
	printf("Informe o valor da compra\n");
	scanf("%f", &compra);
	
	if (compra > 500) {
		valor_total = compra - (compra * 10/100);
		printf("O valor final foi %.02f", valor_total);
	}else if (compra > 200 && compra <= 500) {
		valor_total = compra - (compra * 5/100);
		printf("O valor final foi %.02f", valor_total);
	}else {
		printf("O valor final foi %.02f", compra);
	}
	getch();
}