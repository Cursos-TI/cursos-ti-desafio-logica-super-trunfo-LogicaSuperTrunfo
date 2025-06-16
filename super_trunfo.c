#include <stdio.h>

int main() {
    // Cartas pré-definidas (podem ser alteradas ou lidas do cadastro)
    char estado1[] = "SP";
    char codigo1[] = "A01";
    char cidade1[] = "São Paulo";
    int populacao1 = 12300000;
    float area1 = 1521.11;
    float pib1 = 700.5; // em bilhões
    int pontosTuristicos1 = 10;
    float densidade1 = populacao1 / area1;
    float pibPerCapita1 = (pib1 * 1000000000) / populacao1;

    char estado2[] = "RJ";
    char codigo2[] = "B02";
    char cidade2[] = "Rio de Janeiro";
    int populacao2 = 6700000;
    float area2 = 1182.3;
    float pib2 = 350.3;
    int pontosTuristicos2 = 12;
    float densidade2 = populacao2 / area2;
    float pibPerCapita2 = (pib2 * 1000000000) / populacao2;

    // Escolha do atributo para comparação (alterar aqui)
    // Exemplo: 1 - População, 2 - Área, 3 - PIB, 4 - Densidade, 5 - PIB per capita
    int atributoEscolhido = 1;

    printf("Comparacao de cartas (Atributo: ");

    if (atributoEscolhido == 1) {
        printf("Populacao):\n");
        printf("Carta 1 - %s (%s): %d\n", cidade1, estado1, populacao1);
        printf("Carta 2 - %s (%s): %d\n", cidade2, estado2, populacao2);
        if (populacao1 > populacao2) {
            printf("Resultado: Carta 1 (%s) venceu!\n", cidade1);
        } else {
            printf("Resultado: Carta 2 (%s) venceu!\n", cidade2);
        }
    } else if (atributoEscolhido == 2) {
        printf("Area):\n");
        printf("Carta 1 - %s (%s): %.2f km²\n", cidade1, estado1, area1);
        printf("Carta 2 - %s (%s): %.2f km²\n", cidade2, estado2, area2);
        if (area1 > area2) {
            printf("Resultado: Carta 1 (%s) venceu!\n", cidade1);
        } else {
            printf("Resultado: Carta 2 (%s) venceu!\n", cidade2);
        }
    } else if (atributoEscolhido == 3) {
        printf("PIB):\n");
        printf("Carta 1 - %s (%s): %.2f bilhões\n", cidade1, estado1, pib1);
        printf("Carta 2 - %s (%s): %.2f bilhões\n", cidade2, estado2, pib2);
        if (pib1 > pib2) {
            printf("Resultado: Carta 1 (%s) venceu!\n", cidade1);
        } else {
            printf("Resultado: Carta 2 (%s) venceu!\n", cidade2);
        }
    } else if (atributoEscolhido == 4) {
        printf("Densidade Populacional):\n");
        printf("Carta 1 - %s (%s): %.2f hab/km²\n", cidade1, estado1, densidade1);
        printf("Carta 2 - %s (%s): %.2f hab/km²\n", cidade2, estado2, densidade2);
        if (densidade1 < densidade2) {
            printf("Resultado: Carta 1 (%s) venceu!\n", cidade1);
        } else {
            printf("Resultado: Carta 2 (%s) venceu!\n", cidade2);
        }
    } else if (atributoEscolhido == 5) {
        printf("PIB per Capita):\n");
        printf("Carta 1 - %s (%s): %.2f\n", cidade1, estado1, pibPerCapita1);
        printf("Carta 2 - %s (%s): %.2f\n", cidade2, estado2, pibPerCapita2);
        if (pibPerCapita1 > pibPerCapita2) {
            printf("Resultado: Carta 1 (%s) venceu!\n", cidade1);
        } else {
            printf("Resultado: Carta 2 (%s) venceu!\n", cidade2);
        }
    } else {
        printf("Atributo invalido.\n");
    }

    return 0;
}
