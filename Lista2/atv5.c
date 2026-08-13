#include <stdio.h>
void main(){
	float salario, Novo_Salario;
	
	printf("Informe o salário do funcionário\n");
	scanf("%f", &salario);
	if (salario <= 1800){
		Novo_Salario = salario + (salario * 15 / 100); 
	} else {
		Novo_Salario = salario + (salario * 10 / 100);
	}
	printf("O Novo salário é %.2f", Novo_Salario);
	getch();
}