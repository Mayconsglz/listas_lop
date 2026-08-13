#include <stdio.h>
void main(){
	int a, b, c;
	printf("Digite três números inteiros\n");
	scanf("%d %d %d", &a, &b, &c);
	
	if (a > b && a > c){
		printf("O número %d é o maior", a);
	}else if (b > a && b > c ) {
		printf("O número %d é o maior", b);
	}else if (c > a && c > b ) {
		printf("O número %d é o maior", c);
	}else if (a = b = c) {
		printf("Os números são iguais");
	}
	getch();
}