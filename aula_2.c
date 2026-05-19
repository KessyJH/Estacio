#include <stdio.h> 

int main() {

int     idade;
float   altura;
char    nome[20], letra;

printf("Digite sua idade: ");
scanf("%d", &idade);

printf("Digite sua altura: ");
scanf("%f", &altura);

printf("Digite seu nome: ");
scanf(" %s", &nome);

printf("Digite uma letra: ");
scanf(" %c", &letra);

printf("Seus dados sao:\n idade: %d anos\n Altura: %.2fm\n Nome: %s\n Letra escolhida: %c \n", idade, altura, nome, letra);
return 0;
}