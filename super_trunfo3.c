#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <locale.h>
#include <time.h>

int main(){
/*Configura a localidade para português do Brasil*/ 

    setlocale(LC_ALL, "pt_BR.UTF-8"); 

/*Declaracao das variaveis*/

    /*Carta 1*/
    int     populacao, escolha, escolha2, turistico, pontos = 0;
    float   area, pib, densidade;
    char    pais[50], codigo[10];

    /*Carta 2*/
    int     populacaoB, turisticoB, pontosB = 0;
    float   areaB, pibB, densidadeB;
    char    paisB[50], codigoB[10];

/*Coleta de Dados da Carta 1*/

    printf("\nBem-vindo ao jogo de Super Trunfo - Paises!\n");

    printf("\nVoce deseja jogar contra um amigo ou contra a maquina?\n(Digite 1 para Jogar com Amigo ou 2 para Jogar com a Maquina): ");
    scanf("%d", &escolha);

switch (escolha) {
    case 1:

/*Dados da carta 1*/
    printf("\n--Carta1--\n\n");


    printf("Insira o codigo do seu pais: ");
    scanf(" %3s", codigo);

    getchar();
    printf("Insira o nome do seu pais: ");
    fgets(pais, sizeof(pais), stdin);
    pais[strcspn(pais, "\n")] = '\0';

    printf("Insira a populacao do pais %s: ", pais);
    scanf("%d", &populacao);

    printf("Insira a quantidade de pontos turisticos do pais %s: ", pais);
    scanf("%d", &turistico);

    printf("Digite a area do pais %s: ", pais);
    scanf("%f", &area);

    printf("Digite o pib do pais %s: ", pais);
    scanf("%f", &pib);

/*Dados da carta 2*/
    printf("\n--Carta2--\n\n");


    printf("Insira o codigo do seu pais: ");
    scanf(" %3s", codigoB);

    getchar();
    printf("Insira o nome do seu pais: ");
    fgets(paisB, sizeof(paisB), stdin);
    paisB[strcspn(paisB, "\n")] = '\0';

    printf("Insira a populacao do pais %s: ", paisB);
    scanf("%d", &populacaoB);

    printf("Insira a quantidade de pontos turisticos do pais %s: ", paisB);
    scanf("%d", &turisticoB);

    printf("Digite a area do pais %s: ", paisB);
    scanf("%f", &areaB);

    printf("Digite o pib do pais %s: ", paisB);
    scanf("%f", &pibB);

    break;

/*Coleta de Dados da Carta 2*/

    case 2:

    /*Dados da carta 1*/
    printf("\n--Carta1--\n\n");


    printf("Insira o codigo do seu pais: ");
    scanf(" %3s", codigo);

    getchar();
    printf("Insira o nome do seu pais: ");
    fgets(pais, sizeof(pais), stdin);
    pais[strcspn(pais, "\n")] = '\0';

    printf("Insira a populacao do pais %s: ", pais);
    scanf("%d", &populacao);

    printf("Insira a quantidade de pontos turisticos do pais %s: ", pais);
    scanf("%d", &turistico);

    printf("Digite a area do pais %s: ", pais);
    scanf("%f", &area);

    printf("Digite o pib do pais %s: ", pais);
    scanf("%f", &pib);

/*Dados da carta 2*/
    //Maquina jogando contra o jogador, gerando os dados da carta 2 de forma aleatoria
    srand(time(0));
    codigoB[0] = 'A' + rand() % 26 ; // Gera uma letra maiuscula aleatoria
    codigoB[1] = '0'; // Coloca o dígito 0 na segunda posição
    codigoB[2] = '0' + rand() % 4; // Gera um dígito aleatório entre 0 e 3 na terceira posição
    codigoB[3] = '\0'; // Adiciona o caractere nulo para finalizar a string

    paisB[0] = 'A' + rand() % 26; // Gera uma letra maiuscula aleatoria
    paisB[1] = 'a' + rand() % 26; // Gera uma letra minuscula aleatoria
    paisB[2] = 'a' + rand() % 26; // Gera uma letra minuscula aleatoria
    paisB[3] = 'a' + rand() % 26; // Gera uma letra minuscula aleatoria
    paisB[4] = '\0'; // Adiciona o caractere nulo para finalizar a string
    populacaoB = rand() % 100000000 + 100000; // Gera um número aleatório entre 100.000 e 100.000.000
    turisticoB = rand() % 100 + 1; // Gera um número aleatório entre 1 e 100
    // Gera um número aleatório entre 100.00 e 10000.00
    areaB = ((double)rand() / RAND_MAX) * (10000.00 - 100.00) + 100.00;

    // Gera um número aleatório entre 10.00 e 100.00
    pibB = ((double)rand() / RAND_MAX) * (100.00 - 10.00) + 100.00;
    break;

    }
/*Calculando a densidade das cartas*/

densidade = (float)populacao / area;
densidadeB = (float)populacaoB / areaB;

/*Montando iformacoes coletadas no formato das cartas*/

    printf("\n--- CARTA 1 ---\n");
    printf("Codigo: %s\nNome do pais: %s\nPopulacao: %d\nArea: %.2fKm2\nPIB: %.2fBI\nNumero de pontos turisticos: %d\nDensidade demografica: %.2f",
            codigo, pais, populacao, area, pib, turistico, densidade);

    printf("\n--- CARTA 2 ---\n");
    printf("Codigo: %s\nNome do pais: %s\nPopulacao: %d\nArea: %.2fKm2\nPIB: %.2fBI\nNumero de pontos turisticos: %d\nDensidade demografica: %.2f\n",
           codigoB, paisB, populacaoB, areaB, pibB, turisticoB, densidadeB);
    printf("\nDeseja pular os rouds? (1 - Nao, 2 - Sim): ");
    scanf("%d", &escolha2);

/*Comparando os dados para decidir o vencedor*/
switch (escolha2){
    case 1:
    printf("\n== Roud 1 ==\n");

        if (populacao > populacaoB){
            printf("O pais %s venceu essa rodada com uma populacao de %d\n", pais, populacao);
            fflush(stdout);

            pontos += 1;

        }else if (populacao == populacaoB){
            printf("Empate na populacao entre %s e %s com um total de %d habitantes\n", pais, paisB, populacao);
            fflush(stdout);
            pontos += 1;
            pontosB += 1;
        
        }else{
            printf("O pais %s venceu essa rodada com uma populacao de %d\n", paisB, populacaoB);
            fflush(stdout);
            pontosB += 1;
        }

    printf("\n== Roud 2 ==\n");

        if (area > areaB){
            printf("O pais %s venceu essa rodada com uma area de %.2fm2\n", pais, area);
            fflush(stdout);
            pontos += 1;

        }else if (area == areaB){
            printf("Empate na area entre %s e %s com um total de %.2fm2\n", pais, paisB, area);
            fflush(stdout);
            pontos += 1;
            pontosB += 1;
        
        }else{
            printf("O pais %s venceu essa rodada com uma area de %.2fm2\n", paisB, areaB);
            fflush(stdout);
            pontosB += 1;
        }

    printf("\n== Roud 3 ==\n");

        if (pib > pibB){
            printf("O pais %s venceu essa rodada com um pib de %.2fBI\n", pais, pib);
            fflush(stdout);
            pontos += 1;
        
        }else if (pib == pibB){
            printf("Empate no pib entre %s e %s com um total de %.2fBI\n", pais, paisB, pib);
            fflush(stdout);
            pontos += 1;
            pontosB += 1;
        
        }else{
            printf("O pais %s venceu essa rodada com um pib de %.2fBI\n", paisB, pibB);
            fflush(stdout);
            pontosB += 1;
        } 
  
    printf("\n== Roud 4 ==\n");

        if (turistico > turisticoB){
            printf("O pais %s venceu essa rodada com uma quantidade de pontos turisticos de %d\n", pais, turistico);
            fflush(stdout);
            pontos += 1;

        }else if (turistico == turisticoB){
            printf("Empate na quantidade de pontos turisticos entre %s e %s com um total de %d\n", pais, paisB, turistico);
            fflush(stdout);
            pontos += 1;
            pontosB += 1;

        }else{
            printf("O pais %s venceu essa rodada com uma quantidade de pontos turisticos de %d\n", paisB, turisticoB);
            fflush(stdout);
            pontosB += 1;
        }

    printf("\n== Roud 5 ==\n");

        if (densidade < densidadeB){
            printf("O pais %s venceu essa rodada com uma densidade de %.2f\n", pais, densidade);
            fflush(stdout);
            pontos += 1;
        
        }else if (densidade == densidadeB){
            printf("Empate na densidade entre %s e %s com um total de %.2f\n", pais, paisB, densidade);
            fflush(stdout);
            pontos += 1;
            pontosB += 1;

        }else{
            printf("O pais %s venceu essa rodada com uma densidade de %.2f\n", paisB, densidadeB);
            fflush(stdout);
            pontosB += 1;
        }

        pontos > pontosB ? printf("\nO pais %s venceu o jogo com um total de %d pontos!\n", pais, pontos) 
        : pontosB > pontos ? printf("\nO pais %s venceu o jogo com um total de %d pontos!\n", paisB, pontosB)
        : printf("\nO jogo terminou empatado com ambos os pais %s e %s tendo um total de %d pontos!\n", pais, paisB, pontos);

        break;

    case 2:

    /*Declarando a carta vencedora*/
        pontos > pontosB ? printf("\nO pais %s venceu o jogo com um total de %d pontos!\n", pais, pontos) 
        : pontosB > pontos ? printf("\nO pais %s venceu o jogo com um total de %d pontos!\n", paisB, pontosB)
        : printf("\nO jogo terminou empatado com ambos os pais %s e %s tendo um total de %d pontos!\n", pais, paisB, pontos);
        fflush(stdout);
        break;

    default:
        printf("\nOpcao invalida! Encerrando o jogo...\n");
        break;
    }

return 0;
}