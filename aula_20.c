#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <string.h>

int main() {
    setlocale(LC_ALL, "PT_BR.UTF-8");
//Este programa coleta as notas de um aluno e da 3 opcoes: caulcular media, determinar status de aprovacao ou sair do programa.
    
//Declaracao de variaveis para armazenar as notas, a media e a opcao escolhida pelo usuario
    float nota1, nota2, media;
    int opcao, resposta;

//Coleta das notas e da opcao do usuario
    printf("Digite a primeira nota: ");
    scanf("%f", &nota1);
    printf("Digite a segunda nota: ");
    scanf("%f", &nota2);

//Validacao das notas usando operador ternario para verificar se as notas estao dentro do intervalo permitido (0 a 10)
    if (nota1 > 10 || nota2 >10 || nota1 < 0 || nota2 < 0)
    {
        printf("Notas invalidas! Digite valores das notas 1 e 2 em sequencia entre 0 e 10.\n");
        return main(); // Reinicia o programa para permitir uma nova entrada de notas
    }else{
        printf("Notas validas! Processando a opcao escolhida...\n");
    }
   
    printf("Escolha uma opcao:\n1 - Calcular media\n2 - Determinar status de aprovacao\n3 - Sair do programa\n");
    scanf("%d", &opcao);

//Usando switch para determinar a acao com base na opcao escolhida
    switch (opcao) {
        case 1:
            media = (nota1 + nota2) / 2;
            printf("A media do aluno e: %.2f\n", media);
            printf("Deseja determinar o status de aprovacao? (1 - Sim, 2 - Nao): ");
            scanf("%d", &resposta);
            resposta == 1 ? (media >= 6.0 ? printf("Aluno aprovado!\n") : printf("Aluno reprovado!\n")) : printf("Saindo do programa...\n");
            break;
        case 2:
            media = (nota1 + nota2) / 2;
            media >= 6.0 ? printf("Aluno aprovado!\n") : printf("Aluno reprovado!\n");
            break;
        case 3:
            printf("Saindo do programa...\n");
            break;
        default:
            printf("Opcao invalida!\n");
            return main(); // Reinicia o programa para permitir uma nova escolha
    }

    return 0;
}