#include <stdio.h>

int main(){
//O programa a seguir listara 3 opcoes para o usuario, e dependendo da escolha do usuario, o programa ira imprimir a mensagem correspondente a escolha do usuario.

    int opcao, saldo = 1000, saque, deposito, resposta;
    printf("Escolha uma opcao:\n");
    printf("1 - Verificar saldo\n");
    printf("2 - Sacar dinheiro\n");
    printf("3 - Depositar dinheiro\n");
    printf("Digite a opcao escolhida: ");
    scanf("%d", &opcao);

    switch(opcao){
        case 1:

            printf("\nSeu saldo é: %d\n", saldo);
            printf("\nGostaria de realizar outra operacao? (1 - Sim, 2 - Nao): ");
            scanf("%d", &resposta);

            if(resposta == 1){
                main(); // Chama a função main novamente para reiniciar o programa
            }else{
                printf("\nObrigado por usar nosso sistema!\n");
            }

        break;

        case 2:
            printf("\nDigite o valor do saque: ");
            scanf("%d", &saque);
            if(saque <= saldo){
                saldo -= saque;

                printf("\nSaque realizado com sucesso!\n");
                printf("\nGostaria de realizar outra operacao? (1 - Sim, 2 - Nao): ");
                scanf("%d", &resposta);

                if(resposta == 1){

                main(); // Chama a função main novamente para reiniciar o programa

                }else if(resposta == 2){
                printf("\nObrigado por usar nosso sistema!\n");
                }
            }else{
                printf("\nSaldo insuficiente!\n");
                printf("\nGostaria de realizar outra operacao? (1 - Sim, 2 - Nao): ");
                scanf("%d", &resposta);
                if(resposta == 1){
                main(); // Chama a função main novamente para reiniciar o programa

                }else if(resposta == 2){
                printf("\nObrigado por usar nosso sistema!\n");
                }       
            }

        break;
        case 3:
            printf("\nDigite o valor do deposito: ");
            scanf("%d", &deposito);
            saldo += deposito;
            printf("\nDeposito realizado com sucesso!\n");
            printf("\nGostaria de realizar outra operacao? (1 - Sim, 2 - Nao): ");
            scanf("%d", &resposta);
            if(resposta == 1){
                main(); // Chama a função main novamente para reiniciar o programa
            }else{
                printf("\nObrigado por usar nosso sistema!\n");
            }
        break;
        default:
            printf("\nOpcao invalida\n");
            main(); // Chama a função main novamente para reiniciar o programa
        break;   
    }

return 0;
}