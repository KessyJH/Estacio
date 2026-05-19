#include <stdio.h>


int main(){

    int idade;
    printf("Digite sua idade: ");
    scanf("%d", &idade);

    if (idade >= 0 && idade < 12){
        printf("Voce e uma crianca\n");
    } else if (idade >= 0 && idade < 18){
        printf("Voce e um adolescente\n");
    } else if (idade >= 0 && idade < 60){
        printf("Voce e um adulto\n");
    } else if (idade >= 60){
        printf("Voce e um idoso\n");
    } else {
        printf("Idade invalida\n");
    }

return 0;
}