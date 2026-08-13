 #include <stdio.h>
 void main(){
 	float nota1, nota2, nota3, media;
 	 printf("Escreva as 3 notas do aluno\n");
 	 scanf("%f %f %f", &nota1, &nota2, &nota3);
 	 media = (nota1 + nota2 + nota3) / 3;
 	  if(media >= 7){
 	  	printf("O aluno foi Aprovado e sua nota foi %f", media);
	   } else {
	   	printf("O aluno foi Reprovado e sua nota foi %f", media);
	   }
	   getch();
 }