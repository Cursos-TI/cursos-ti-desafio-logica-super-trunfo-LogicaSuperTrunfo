#include <stdio.h>



int main() {
 // --- CADASTRO DA CARTA 1 ---
    char estado1[40];
    char codigo1[20];
    char cidade1[30];
    int populacao1;
    float area1;
    float pib1;
    int pontosTuristicos1;
    float densidadePopulacional1;
    float pibPerCapita1;

    printf("--- Cadastro da Carta 1 ---\n");
    printf("Estado: ");
    scanf(" %[^\n]", estado1); // Lê a string incluindo espaços
    printf("Código da Carta: ");
    scanf("%s", codigo1);
    printf("Nome da Cidade: ");
    scanf(" %[^\n]", cidade1);
    printf("População: ");
    scanf("%d", &populacao1);
    printf("Área (em km²): ");
    scanf("%f", &area1);
    printf("PIB (em bilhões): ");
    scanf("%f", &pib1);
    printf("Número de Pontos Turísticos: ");
    scanf("%d", &pontosTuristicos1);

    // Cálculos da Carta 1
    densidadePopulacional1 = (float)populacao1 / area1;
    pibPerCapita1 = (pib1 * 1000000000) / (float)populacao1; // Convertendo PIB para valor real se digitado em bilhões

    printf("\n");

    // --- CADASTRO DA CARTA 2 ---
    char estado2[60];
    char codigo2[20];
    char cidade2[40];
    int populacao2;
    float area2;
    float pib2;
    int pontosTuristicos2;
    float densidadePopulacional2;
    float pibPerCapita2;

    printf("--- Cadastro da Carta 2 ---\n");
    printf("Estado: ");
    scanf(" %[^\n]", estado2);
    printf("Código da Carta: ");
    scanf("%s", codigo2);
    printf("Nome da Cidade: ");
    scanf(" %[^\n]", cidade2);
    printf("População: ");
    scanf("%d", &populacao2);
    printf("Área (em km²): ");
    scanf("%f", &area2);
    printf("PIB (em bilhões): ");
    scanf("%f", &pib2);
    printf("Número de Pontos Turísticos: ");
    scanf("%d", &pontosTuristicos2);

    // Cálculos da Carta 2
    densidadePopulacional2 = (float)populacao2 / area2;
    pibPerCapita2 = (pib2 * 1000000000) / (float)populacao2;

    printf("\n------------------------------------------------\n");

    // --- EXIBIÇÃO DOS DADOS CALCULADOS ---
    printf("\nDados Calculados:\n");
    printf("Carta 1 (%s): Densidade = %.2f hab/km² | PIB per Capita = R$ %.2f\n", cidade1, densidadePopulacional1, pibPerCapita1);
    printf("Carta 2 (%s): Densidade = %.2f hab/km² | PIB per Capita = R$ %.2f\n\n", cidade2, densidadePopulacional2, pibPerCapita2);

    // --- LÓGICA DE COMPARAÇÃO (Atributo Escolhido: População) ---
    printf("Comparação de cartas (Atributo: População):\n\n");
    printf("Carta 1 - %s (%s): %d\n", cidade1, estado1, populacao1);
    printf("Carta 2 - %s (%s): %d\n", cidade2, estado2, populacao2);
    
    // Estrutura de decisão if-else para determinar o vencedor
    if (populacao1 > populacao2) {
        printf("Resultado: Carta 1 (%s) venceu!\n", cidade1);
    } else if (populacao2 > populacao1) {
        printf("Resultado: Carta 2 (%s) venceu!\n", cidade2);
    } else {
        printf("Resultado: Empate! Ambas as cidades possuem a mesma população.\n");
    }
   
    return 0;
}
