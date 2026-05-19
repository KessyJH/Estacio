#include <stdio.h>

int main(){

    int idade, ndependentes;
    float renda;
    
    printf("Digite sua idade: ");
    scanf("%d", &idade);

    printf("Digite sua renda: ");
    scanf("%f", &renda);

    printf("Digite o numero de dependentes: ");
    scanf("%d", &ndependentes);
//O usuario deve estar entre 18 e 60 anos, ter renda menor que 3000 e ter mais de 2 dependentes para ter direito ao desconto
    if(idade >= 18 && idade < 60){
        if(renda < 3000){
            if(ndependentes > 2){
                printf("Voce tem direito ao desconto");
            }else{
                printf("Rejeitado com relação ao numero de dependentes\n");
            }
        }else{
            printf("Rejeitado com relação a renda\n");
        }
    }else{
        printf("Rejeitado com relação a idade\n");
    }
   
    
return 0;
}