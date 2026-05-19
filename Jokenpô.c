//Este jogo é uma implementação simples do clássico jogo de pedra, papel e tesoura. O jogador escolhe uma opção e o computador gera uma escolha aleatória. O resultado é então determinado com base nas regras do jogo.
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "pt_BR.UTF-8"); // Configura a localidade para português do Brasil
    int jogador, computador;

    printf("Bem-vindo ao jogo de Pedra, Papel e Tesoura!\n");
    printf("Escolha uma opção:\n");
    printf("1 - Pedra\n");
    printf("2 - Papel\n");
    printf("3 - Tesoura\n");
    scanf("%d", &jogador);

    srand(time(0));
    computador = rand() % 3 + 1; // Gera um número aleatório entre 1 e 3

    switch (jogador) {
        case 1:
            printf("Você escolheu Pedra.\n");
            break;
        case 2:
            printf("Você escolheu Papel.\n");
            break;
        case 3:
            printf("Você escolheu Tesoura.\n");
            break;
        default:
            printf("Opção inválida!\n");
            main(); // Reinicia o jogo em caso de opção inválida
            return 0; // Retorna para evitar execução adicional
    }

    switch (computador) {
        case 1:
            printf("O computador escolheu Pedra.\n");
            break;
        case 2:
            printf("O computador escolheu Papel.\n");
            break;
        case 3:
            printf("O computador escolheu Tesoura.\n");
            break;
    }

    if (jogador == computador) {
        printf("Empate!\n");
    } else if ((jogador == 1 && computador == 3) || 
               (jogador == 2 && computador == 1) || 
               (jogador == 3 && computador == 2)) {
        printf("Parabéns! Você venceu!\n");
    } else {
        printf("Que pena! O computador venceu!\n");
    }

    return 0;
}