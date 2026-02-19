#include <stdio.h>

int main () {

    // CARTA 1
    char estado;
    char carta [50], cidade [50];
    int habitantes, nturisticos;
    float area, pib;

    // CARTA 2
    char estado2;
    char carta2 [50], cidade2 [50];
    int habitantes2, nturisticos2;
    float area2, pib2;

    // ENTRADA DE CARTA 1

    printf("===Digite dados da Carta 1===\n");
    
    printf("\nDigite o seu Estado :\n");
    scanf(" %c", &estado);

    printf("Digite nome da Cidade : \n");
    scanf("%s", cidade);

    printf("Digite o Codigo da Carta : \n");
    scanf("%s", carta);

    printf("Digite o Numero da Populacao : \n");
    scanf("%i", &habitantes);

    printf("Digite a Area : \n");
    scanf("%f", &area);

    printf("Digite o PIB : \n");
    scanf("%f", &pib);

    printf("Digite o Numero dos Pontos Turisticos: \n");
    scanf("%d", &nturisticos);

    // ENTRADA DE CARTA 2

    printf("\n===Digite dados da Carta 2===\n");

    printf("\nDigite o seu Estado :\n");
    scanf(" %c", &estado2);

    printf("Digite nome da Cidade : \n");
    scanf("%s", cidade2);

    printf("Digite o Codigo da Carta : \n");
    scanf("%s", carta2);

    printf("Digite o Numero da Populacao : \n");
    scanf("%i", &habitantes2);

    printf("Digite a Area : \n");
    scanf("%f", &area2);

    printf("Digite o PIB : \n");
    scanf("%f", &pib2);

    printf("Digite o Numero dos Pontos Turisticos: \n");
    scanf("%d", &nturisticos2);

    // SAIDA DE CARTA 1

    printf("\n===CARTA 1===\n"
        
           "Estado: %c\n"
           "Codigo: %s\n"
           "Nome da Cidade: %s\n"
           "Populacao: %i\n"
           "Area: %.2f km²\n"
           "PIB: %.2f biloes de reais\n"
           "Numero de Pontos Turisticos: %d\n"
           , estado , carta, cidade, habitantes, area, pib, nturisticos );
    
    // SAIDA DE CARTA 2

    printf("\n===CARTA 2===\n"

           "Estado: %c\n"
           "Codigo: %s\n"
           "Nome da Cidade: %s\n"
           "Populacao: %i\n"
           "Area: %.2f km²\n"
           "PIB: %.2f biloes de reais\n"
           "Numero de Pontos Turisticos: %d"
           , estado2 , carta2, cidade2, habitantes2, area2, pib2, nturisticos2 );




    return 0;










}