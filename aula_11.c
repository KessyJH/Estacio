#include <stdio.h>

int main(){

    float nota;
    printf("Digite sua nota: ");
    scanf("%f", &nota);

    // A = 9.0 - 10.0
    // B = 7.0 - 8.9
    // C = 5.0 - 6.9
    // D = 1.0 - 4.9
    // F = 0.0 - 0.9

    if (nota >= 0 && nota < 1){
        printf("Nota F\n");
    } else if (nota >= 1 && nota < 5){
        printf("Nota D\n");
    } else if (nota >= 5 && nota < 7){
        printf("Nota C\n");
    } else if (nota >= 7 && nota < 9){
        printf("Nota B\n");
    } else if (nota >= 9 && nota <= 10){
        printf("Nota A\n");
    } else {
        printf("Nota invalida\n");
    }

return 0;
}
