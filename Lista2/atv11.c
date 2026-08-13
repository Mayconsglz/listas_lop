#include <stdio.h>
int main(){
	char turno;
	printf("Informe o seu turno\n");
	scanf("%c", &turno);
	
	if (turno == 'M' || turno == 'm'){
		printf("Bom Dia");}
	 else if (turno == 'N' || turno == 'n'){
	printf("Boa Noite");}
	 else if (turno == 'V' || turno == 'v'){
	printf("Boa Tarde");} 
	 else {
	printf("Este turno é inválido");}
	getch();
	return 0;
}