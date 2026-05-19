#include <stdio.h>

int main(){
    int idade;
    float renda;

    printf("Digite a idade: ");
    scanf("%d", &idade);

    printf("Digite a renda: ");
    scanf("%f", &renda);

    if(idade <= 18 || idade >= 60){
        if(renda < 2000){
            printf("Voce tem direito ao desconto");
        }else{
        printf("Rejeitado com relação a renda\n");
        }
    }else{
        printf("Rejeitado com relação a idade\n");
    }

return 0;
}