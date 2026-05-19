#include <stdio.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "PT_BR.UTF-8");
    int temperatura, resultado;

    printf("Digite a temperatura: ");
    scanf("%d", &temperatura);

    resultado = temperatura >= 32 ? 1 : 0;

    if (resultado == 1) {
        printf("Temperatura alta\n");
    } else {
        printf("Temperatura baixa\n");
    }

    return 0;
}