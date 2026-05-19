#include    <stdio.h>

int main(){

    int numero;
    printf("Digite um numero: ");
    scanf("%d", &numero);

    switch(numero){
        case 1:
            printf("O numero e um\n");
        break;
        case 2:
            printf("O numero e dois\n");
        break;
        default:
            printf("O numero e diferente de um e dois\n");
        break;   
    }
    return 0;
}