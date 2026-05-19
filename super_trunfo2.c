#include <stdio.h>
#include <string.h>

int main(){

/*Declaracao das variaveis*/

    /*Carta 1*/
    int     populacao, turistico, pontos = 0;
    float   area, pib, densidade;
    char    cidade[50], codigo[10], estado;

    /*Carta 2*/
    int     populacaoB, turisticoB, pontosB = 0;
    float   areaB, pibB, densidadeB;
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
    scanf("%f", &area);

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
    scanf("%f", &areaB);

    printf("Digite o pib da cidade %s: ", cidadeB);
    scanf("%f", &pibB);

/*Calculando a densidade das cartas*/

densidade = populacao / area;
densidadeB = populacaoB / areaB;

/*Montando iformacoes coletadas no formato das cartas*/

    printf("\n--- CARTA 1 ---\n");
    printf("Estado: %c\nCodigo: %s\nNome da cidade: %s\nPopulacao: %d\nArea: %.2fKm2\nPIB: %.2fBI\nNumero de pontos turisticos: %d\nDensidade demografica: %.2f",
           estado, codigo, cidade, populacao, area, pib, turistico, densidade);

    printf("\n--- CARTA 2 ---\n");
    printf("Estado: %c\nCodigo: %s\nNome da cidade: %s\nPopulacao: %d\nArea: %.2fKm2\nPIB: %.2fBI\nNumero de pontos turisticos: %d\nDensidade demografica: %.2f\n",
           estadoB, codigoB, cidadeB, populacaoB, areaB, pibB, turisticoB, densidadeB);

/*Comparando os dados para decidir o vencedor*/

    printf("\n== Roud 1 ==\n");

    if (populacao > populacaoB){
        printf("A cidade de %s venceu essa rodada com uma populacao de %d\n", cidade, populacao);
        pontos += 1;
    }else{
        printf("A cidade de %s venceu essa rodada com uma populacao de %d\n", cidadeB, populacaoB);
        pontosB += 1;
    }

    printf("\n== Roud 2 ==\n");

    if (area > areaB){
        printf("A cidade de %s venceu essa rodada com uma area de %.2fm2\n", cidade, area);
        pontos += 1;
    }else{
        printf("A cidade de %s venceu essa rodada com uma area de %.2fm2\n", cidadeB, areaB);
        pontosB += 1;
    }

    printf("\n== Roud 3 ==\n");

    if (pib > pibB){
        printf("A cidade de %s venceu essa rodada com um pib de %.2fBI\n", cidade, pib);
        pontos += 1;
    }else{
        printf("A cidade de %s venceu essa rodada com um pib de %.2fBI\n", cidadeB, pibB);
        pontosB += 1;
    }    
    
    printf("\n== Roud 4 ==\n");

    if (turistico > turisticoB){
        printf("A cidade de %s venceu essa rodada com uma quantidade de pontos turisticos de %d\n", cidade, turistico);
        pontos += 1;
    }else{
        printf("A cidade de %s venceu essa rodada com uma quantidade de pontos turisticos de %d\n", cidadeB, turisticoB);
        pontosB += 1;
    }

    printf("\n== Roud 5 ==\n");

    if (densidade < densidadeB){
        printf("A cidade de %s venceu essa rodada com uma densidade de %.2f\n", cidade, densidade);
        pontos += 1;
    }else{
        printf("A cidade de %s venceu essa rodada com uma densidade de %.2f\n", cidadeB, densidadeB);
        pontosB += 1;
    }

/*Declarando a carta vencedora*/

    if(pontos > pontosB){
        printf("\nA Carta 1 foi a vencedora com um total de %d pontos!\n", pontos);
    }else{
        printf("\nA Carta 2 foi a vencedora com um total de %d pontos!\n", pontosB);
    }

return 0;
}