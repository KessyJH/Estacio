#include <stdio.h>

int main(){
/*Declaracao de variaveis*/

    float           temperatura, umidade;
    unsigned int    estoque;

/*Coleta de dados*/

    printf("Digite a temperatura: ");
    scanf("%f", &temperatura);
    printf("Digite o nivel de Humidade: ");
    scanf("%f", &umidade);
    printf("Digite a quantidade de itens em estoque: ");
    scanf("%u", &estoque);

/*Interpreta as informacoes e da uma possivel solucao*/

    if(temperatura >= 40){
        printf("A temperatura esta critica\n");
    }else{
        printf("A temperatua esta segura\n");
    }

    if(umidade >= 30){
        printf("O nivel de umidade esta critico\n");
    }else{
        printf("O nivel de umidade esta seguro\n");
    }

    if(estoque <= 20){
        printf("E necessario reabastecer o estoque\n");
    }else{
        printf("Nao e necessario reabastecer o estoque\n");
    }

/*Fim*/  
return 0;
}