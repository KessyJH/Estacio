#include <stdio.h>
#include <string.h>

int main(){

/*Declaracao das variaveis*/

    /*Carta 1*/
    int     populacao, turistico;
    float   rea, pib;
    char    cidade[50], codigo[10], estado;

    /*Carta 2*/
    int     populacaoB, turisticoB;
    float   reaB, pibB;
    char    cidadeB[50], codigoB[10], estadoB;

/*Coleta de Dados da Carta 1*/

    printf("\n--Carta1--\n\n");

    printf("Insira o estado da sua cidade: ");
    scanf(" %c", &estado);

    printf("Insira o codigo da sua cidade: ");
    scanf(" %3s", &codigo);

/*Adicionei getchar() logo após scanf de strings ou caracteres, para limpar o 
buffer e evitar que o fgets leia um \n vazio.*/

    getchar();
    printf("Insira o nome da sua cidade: ");
    fgets(cidade, sizeof(cidade), stdin);
    cidade[strcspn(cidade, "\n")] = '\0';

    printf("Insira a populacao da cidade %s: ", cidade);
    scanf("%d", &populacao);

    printf("Insira a quantidade de pontos turisticos da cidade %s: ", cidade);
    scanf("%d", &turistico);

    printf("Digite a area da cidade %s: ", cidade);
    scanf("%f", &rea);

    printf("Digite o pib da cidade %s: ", cidade);
    scanf("%f", &pib);

/*Coleta de Dados da Carta 2*/

    printf("\n--Carta2--\n\n");

    printf("Insira o estado da sua cidade: ");
    scanf(" %c", &estadoB);

    printf("Insira o codigo da sua cidade: ");
    scanf(" %3s", &codigoB);

    getchar();
    printf("Insira o nome da sua cidade: ");
    fgets(cidadeB, sizeof(cidadeB), stdin);
    cidadeB[strcspn(cidadeB, "\n")] = '\0';

    printf("Insira a populacao da cidade %s: ", cidadeB);
    scanf("%d", &populacaoB);

    printf("Insira a quantidade de pontos turisticos da cidade %s: ", cidadeB);
    scanf("%d", &turisticoB);

    printf("Digite a area da cidade %s: ", cidadeB);
    scanf("%f", &reaB);

    printf("Digite o pib da cidade %s: ", cidadeB);
    scanf("%f", &pibB);

/*Montando iformacoes coletadas no formato das cartas*/

    printf("\n--- CARTA 1 ---\n");
    printf("Estado: %c\nCodigo: %s\nNome da cidade: %s\nPopulacao: %d\nArea: %.2f\nPIB: %.2f\nNumero de pontos turisticos: %d\n",
           estado, codigo, cidade, populacao, rea, pib, turistico);

    printf("\n--- CARTA 2 ---\n");
    printf("Estado: %c\nCodigo: %s\nNome da cidade: %s\nPopulacao: %d\nArea: %.2f\nPIB: %.2f\nNumero de pontos turisticos: %d\n",
           estadoB, codigoB, cidadeB, populacaoB, reaB, pibB, turisticoB);

return 0;
}