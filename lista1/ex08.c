#include <stdio.h>
void main (){
	char r, a, v, e;
	 printf("Digite o raio em cm:\n");
	 scanf("%d", &r);
	 printf("Digite a altura em cm:\n");
	 scanf("%d", &a);
	 e = (a * r * r);
	 v = (r *r *3,14) * a;
	 printf("A área do cilindro é %.02f e o volume é %.02f");
	 getch();
} 