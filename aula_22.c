#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Pt-BR.UTF-8");

    int numero, resposta;

    printf("Digite um número inteiro: ");
    scanf("%d", &numero);

    do
    {
        printf("numero: %d\n", numero);
        printf("Deseja continuar? (1 para sim, 0 para não): ");
        scanf("%d", &resposta);
        numero++;
        
    } while (resposta == 1);
    
    return 0;
}