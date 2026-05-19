#include <stdio.h>
#include <locale.h>

int main(){
    setlocale(LC_ALL, "PT_BR.UTF-8");
    int num1 = 40, num2 = 60, resultado;

    num1 > num2 ? (resultado = num1) : (resultado = num2);

    printf("O maior número é: %d\n", resultado);    


    return 0;
}