#include <stdio.h>
void main(){
	int a, b;
	printf("Digite dois números inteiros\n");
	scanf("%d %d", &a, &b);
	
	if(a>b){
		printf("%d é o maior número", a);
	} else if(a<b) {
		printf("%d é o maior número", b);
	} else {
		printf("Os números são iguais");
	}
	getch();
}