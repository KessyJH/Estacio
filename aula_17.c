#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <locale.h>

//Este programa tem como objetivo criar um menu interativo para um jogo e em seguida, executar um jogo simples de adivinhação.
int main() {
    setlocale(LC_ALL, "pt_BR.UTF-8"); // Configura a localidade para português do Brasil

    int opcao, numero_src, palpite;

    printf("Bem-vindo ao jogo de adivinhação!\n");
    printf("Escolha uma opção:\n");
    printf("1 - Jogar\n");
    printf("2 - Sair\n");
    scanf("%d", &opcao);

switch (opcao){

    case 1:
        srand(time(0));
        numero_src = rand() % 100 + 1; // Gera um número aleatório entre 1 e 100
        printf("Tente adivinhar o número entre 1 e 100!: \n");
        scanf("%d", &palpite);
        
        if(palpite == numero_src){
            printf("Parabéns! Você acertou o número!\n");
        } else {
            printf("Que pena! O número correto era %d.\n", numero_src);
        }

    break;

    case 2:
        printf("Obrigado por jogar!\n");
        break;

    default:
        printf("Opção inválida!\n");
        main(); // Chama a função main novamente para mostrar o menu
    break;
    }

return 0;
}