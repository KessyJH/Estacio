#include <stdio.h>

int main(){
    int num1, resto;
    resto = num1 % 2;

    printf("Digite um valor que voce dejesa verificar se e par ou impar: ");
    scanf("%d", &num1);

    if(num1 % 2 ==0){
        printf("O numero %d e par e tem resto %d\n", num1, resto);
    }
    else{
        printf("O numero %d e impar e tem resto %d\n", num1, resto + 1);
    }

}