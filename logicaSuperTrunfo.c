#include <stdio.h>
#include <string.h>

// Desafio Super Trunfo - Países
// Tema 2 - Comparação das Cartas
// Este código inicial serve como base para o desenvolvimento do sistema de comparação de cartas de cidades. 
// Siga os comentários para implementar cada parte do desafio.

int main() {
      char pais1[50], pais2[50];

      int populacao1, populacao2;
      float area1, area2;
      float pib1, pib2;
      int pontosTuristicos1, pontoTuristicos2;
      float densidade1, densidade2;

      int atributo1, atributo2;

      float valorAtributo1Carta1 = 0;
      float valorAtributo1Carta2 = 0;

      float valorAtributo2Carta1 = 0;
      float valorAtributo2Carta2 = 0;

      char nomeAtributo1[50];
      char nomeAtributo2[50];

    printf("====================================\n");
    printf("      CADASTRO DA CARTA 1\n");
    printf("====================================\n");   
    
    printf("Digite o nome do pais: ");
    scanf(" %[^\n]", pais1);

    printf("Digite a populacao: ");
    scanf("%d", &populacao1);

    printf("Digite a area: ");
    scanf("%f", &area1);

    printf("Digite o PIB: ");
    scanf("%f", &pib1);

    printf("Digite os pontos turisticos: ");
    scanf("%d", &pontosTuristicos1);

    printf("\n====================================\n");
    printf("      CADASTRO DA CARTA 2\n");
    printf("====================================\n");

    printf("Digite o nome do pais: ");
    scanf(" %[^\n]", pais2);

    printf("Digite a populacao: ");
    scanf("%d", &populacao2);

    printf("Digite a area: ");
    scanf("%f", &area2);

    printf("Digite o PIB: ");
    scanf("%f", &pib2);

     printf("Digite os pontos turisticos: ");
     scanf("%d", &pontoTuristicos2);

     densidade2 = populacao2 / 2;

    printf("\n====================================\n");
    printf("      ESCOLHA O 1º ATRIBUTO\n");
    printf("====================================\n");

    printf("1 - Populacao\n");
    printf("2 - Area\n");
    printf("3 - PIB\n");
    printf("4 - Pontos Turisticos\n");
    printf("5 - Densidade Demografica\n");

    printf("Opcao: ");
    scanf("%d", &atributo1);


    printf("\n====================================\n");
    printf("      ESCOLHA O 2º ATRIBUTO\n");
    printf("====================================\n");

    switch (atributo1) {

        case 1:
            printf("2 - Area\n");
            printf("3 - PIB\n");
            printf("4 - Pontos Turisticos\n");
            printf("5 - Densidade Demografica\n");
            break;

        case 2:
            printf("1 - Populacao\n");
            printf("3 - PIB\n");
            printf("4 - Pontos Turisticos\n");
            printf("5 - Densidade Demografica\n");
            break;

        case 3:
            printf("1 - Populacao\n");
            printf("2 - Area\n");
            printf("4 - Pontos Turisticos\n");
            printf("5 - Densidade Demografica\n");
            break;

        case 4:
            printf("1 - Populacao\n");
            printf("2 - Area\n");
            printf("3 - PIB\n");
            printf("5 - Densidade Demografica\n");
            break;

        case 5:
            printf("1 - Populacao\n");
            printf("2 - Area\n");
            printf("3 - PIB\n");
            printf("4 - Pontos Turisticos\n");
            break;

        default:
            printf("Opcao invalida!\n");
            return 0;
    }

    printf("Opcao: ");
    scanf("%d", &atributo2);

    if(atributo1 == atributo2) {
        printf("\nERRO: Não pode escolher  o mesmo atributo!\n");
    }

        switch (atributo1) {

        case 1:
            strcpy(nomeAtributo1, "Populacao");

            valorAtributo1Carta1 = populacao1;
            valorAtributo1Carta2 = populacao2;
            break;

        case 2:
            strcpy(nomeAtributo1, "Area");

            valorAtributo1Carta1 = area1;
            valorAtributo1Carta2 = area2;
            break;

        case 3:
            strcpy(nomeAtributo1, "PIB");

            valorAtributo1Carta1 = pib1;
            valorAtributo1Carta2 = pib2;
            break;

        case 4:
            strcpy(nomeAtributo1, "Pontos Turisticos");

            valorAtributo1Carta1 = pontosTuristicos1;
            valorAtributo1Carta2 = pontoTuristicos2;
            break;

        case 5:
            strcpy(nomeAtributo1, "Densidade Demografica");

            valorAtributo1Carta1 = densidade1;
            valorAtributo1Carta2 = densidade2;
            break;

        default:
            printf("Opcao invalida!\n");
            return 0;
    }

    switch (atributo2) {

        case 1:
            strcpy(nomeAtributo2, "Populacao");

            valorAtributo2Carta1 = populacao1;
            valorAtributo2Carta2 = populacao2;
            break;

        case 2:
            strcpy(nomeAtributo2, "Area");

            valorAtributo2Carta1 = area1;
            valorAtributo2Carta2 = area2;
            break;

        case 3:
            strcpy(nomeAtributo2, "PIB");

            valorAtributo2Carta1 = pib1;
            valorAtributo2Carta2 = pib2;
            break;

        case 4:
            strcpy(nomeAtributo2, "Pontos Turisticos");

            valorAtributo2Carta1 = pontosTuristicos1;
            valorAtributo2Carta2 = pontoTuristicos2;
            break;

        case 5:
            strcpy(nomeAtributo2, "Densidade Demografica");

            valorAtributo2Carta1 = densidade1;
            valorAtributo2Carta2 = densidade2;
            break;

        default:
            printf("Opcao invalida!\n");
            return 0;
    }

    float somaCarta1 = 0;
    float somaCarta2 = 0;

    somaCarta1 += (atributo1 == 5)
        ? (valorAtributo1Carta1 < valorAtributo1Carta2 ? valorAtributo1Carta1 : 0)
        : valorAtributo1Carta1;

    somaCarta2 += (atributo1 == 5)
        ? (valorAtributo1Carta2 < valorAtributo1Carta1 ? valorAtributo1Carta2 : 0)
        : valorAtributo1Carta2;

     somaCarta1 += (atributo2 == 5)
        ? (valorAtributo2Carta1 < valorAtributo2Carta2 ? valorAtributo2Carta1 : 0)
        : valorAtributo2Carta1;

    somaCarta2 += (atributo2 == 5)
        ? (valorAtributo2Carta2 < valorAtributo2Carta1 ? valorAtributo2Carta2 : 0)
        : valorAtributo2Carta2;

    printf("\n====================================\n");
    printf("         RESULTADO FINAL\n");
    printf("====================================\n");

    printf("\nCarta 1: %s\n", pais1);
    printf("%s: %.2f\n", nomeAtributo1, valorAtributo1Carta1);
    printf("%s: %.2f\n", nomeAtributo2, valorAtributo2Carta1);

    printf("\nCarta 2: %s\n", pais2);
    printf("%s: %.2f\n", nomeAtributo1, valorAtributo1Carta2);
    printf("%s: %.2f\n", nomeAtributo2, valorAtributo2Carta2);

    printf("\nSoma da Carta 1: %.2f", somaCarta1);
    printf("\nSoma da Carta 2: %.2f\n", somaCarta2);

    printf("\n====================================\n");

    somaCarta1 > somaCarta2
        ? printf("VENCEDOR: %s\n", pais1)
        : somaCarta2 > somaCarta1
            ? printf("VENCEDOR: %s\n", pais2)
            : printf("EMPATE!\n");

    printf("====================================\n");


    return 0;
}
