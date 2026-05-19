#include <stdio.h>

int main() {
    int     idade, matricula;
    float   altura;
    char    nome[10];

    printf("DIgite a altura do aluno: ");
    scanf("%f", &altura);

    printf("Digite a idade do aluno: ");
    scanf("%d", &idade);

    printf("Digite a matricula do aluno: ");
    scanf("%d", &matricula);

    printf("Informe o nome do aluno: ");
    scanf(" %s", &nome);

    printf("Os dados do aluno sao:\nIdade: %d\nNome: %s\nAltura: %.2f\nMatricula: %d\n", idade, nome, altura, matricula);

return 0;
}