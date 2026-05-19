#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Pt-BR.UTF-8");

    int numero;

    printf("Digite um número inteiro: ");
    scanf("%d", &numero);

    while (numero <= 500000)
    {
        printf("numero: %d\n", numero);
        numero++;

    }
    
    return 0;
}