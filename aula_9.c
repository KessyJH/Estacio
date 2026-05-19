#include <stdio.h>

int main(){

    float altura = 1.75;
    int idade = 25;

    //idade e maior que 18 -> Verdadeiro
    //idade e menor que 30 -> Verdadeiro
    //Verdadeiro && Verdadeiro -> Verdadeiro
    //Verdadeiro && altura > 1.70 -> Verdadeiro
    //Verdadeiro && Verdadeiro -> Verdadeiro

    if (idade >= 18 && idade <= 30 && altura > 1.70){
        printf("Voce esta na faixa de altura adequada para sua idade\n");
    }else{
       printf("Voce nao esta na faixa de altura adequada para sua idade\n");
    }

return 0;
}