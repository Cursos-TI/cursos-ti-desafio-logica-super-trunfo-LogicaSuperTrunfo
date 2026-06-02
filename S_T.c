#include <stdio.h>

int main () {
   
    // --- DECLARAÇÃO DE VARIÁVEIS ---
    // Organizado por tipos para facilitar a leitura e evitar confusão.
    char estado1, estado2;
    char codigo_da_carta1[50], codigo_da_carta2[50];
    char nome_da_cidade1[50], nome_da_cidade2[50];
    int n_populacao1, n_populacao2;
    float area1, area2;
    double PIB1, PIB2;
    int numero_de_pontos_turisticos1, numero_de_pontos_turisticos2;
    float densidade_populacional1, densidade_populacional2;
    float PIB_per_capita1, PIB_per_capita2;

    // --- ENTRADA DE DADOS: CARTA 1 ---
    // O programa solicita os dados da primeira cidade e os armazena nas variáveis do grupo 1.

    printf("====== Cadastro de Cartas do Jogo Super Trunfo ======\n\n");
    printf("Digite os dados da Carta 1:\n");

    printf("Estado (A-H): ");
    scanf(" %c", &estado1); // O espaço antes do %c serve para ignorar o "Enter" anterior no buffer.

    printf("Código da Carta: ");
    scanf("%s", codigo_da_carta1);

    printf("Nome da Cidade: ");
    scanf(" %[^\n]", nome_da_cidade1);

    printf("População: ");
    scanf("%d", &n_populacao1);

    printf("Área: ");
    scanf("%f", &area1);

    printf("PIB: ");
    scanf("%lf", &PIB1);

    printf("Número de Pontos Turísticos: ");
    scanf("%d", &numero_de_pontos_turisticos1);

    printf("\n"); // Pula uma linha para separar o cadastro das cartas visualmente.

    // --- ENTRADA DE DADOS: CARTA 2 ---
    // Repetimos o processo para a segunda carta, utilizando o segundo grupo de variáveis.
    printf("Digite os dados da Carta 2:\n");

    printf("Estado (A-H): ");
    scanf(" %c", &estado2);

    printf("Código da Carta: ");
    scanf("%s", codigo_da_carta2);

    printf("Nome da Cidade: ");
    scanf(" %[^\n]", nome_da_cidade2);

    printf("População: ");
    scanf("%d", &n_populacao2);

    printf("Área: ");
    scanf("%f", &area2);

    printf("PIB: ");
    scanf("%lf", &PIB2);

    printf("Número de Pontos Turísticos: ");
    scanf("%d", &numero_de_pontos_turisticos2);

    printf("\n"); // Pula uma linha para separar a entrada dos dados do cálculo.

    // --- CÁLCULO DA DENSIDADE POPULACIONAL ---
    // A densidade populacional é calculada dividindo a população pela área.

    densidade_populacional1 = (float)n_populacao1 / area1;
    densidade_populacional2 = (float)n_populacao2 / area2;

    // --- CÁLCULO DO PIB PER CAPITA ---
    // O PIB per capita é calculado dividindo o PIB pela população.

    PIB_per_capita1 = (double)(PIB1*1000000000) / (float)n_populacao1;
    PIB_per_capita2 = (double)(PIB2*1000000000) / (float)n_populacao2;

    printf("\n"); // Pula uma linha para separar os cálculos da exibição.
    
    // --- EXIBIÇÃO DOS DADOS ---
    // Agora o programa imprime na tela as informações de cada carta de forma organizada.
    printf("\n-------------------------------\n");
    printf("Carta 1:\n");
    printf("Estado: %c\n", estado1);
    printf("Código: %s\n", codigo_da_carta1);
    printf("Nome da Cidade: %s\n", nome_da_cidade1);
    printf("População: %d\n", n_populacao1);
    printf("Área: %.2f\n", area1); // %.2f limita a exibição a duas casas decimais.
    printf("PIB: %.2f\n", PIB1);
    printf("Número de Pontos Turísticos: %d\n", numero_de_pontos_turisticos1);
    printf("Densidade Populacional: %.2f hab/km²\n", densidade_populacional1);
    printf("PIB per Capita: %.2f reais\n", PIB_per_capita1);
    printf("-------------------------------\n");

    printf("\nCarta 2:\n");
    printf("Estado: %c\n", estado2);
    printf("Código: %s\n", codigo_da_carta2);
    printf("Nome da Cidade: %s\n", nome_da_cidade2);
    printf("População: %d\n", n_populacao2);
    printf("Área: %.2f km²\n", area2);
    printf("PIB: %.2f bilhões de reais\n", PIB2);
    printf("Número de Pontos Turísticos: %d\n", numero_de_pontos_turisticos2);
    printf("Densidade Populacional: %.2f hab/km²\n", densidade_populacional2);
    printf("PIB per Capita: %.2f reais\n", PIB_per_capita2);
    printf("-------------------------------\n");

// --- COMPARAÇÃO ENTRE AS CARTAS ---
    // Exibição do cabeçalho da comparação e dos valores de cada carta conforme o exemplo do desafio.
    printf("\nComparação de cartas (Atributo: População):\n\n");
    printf("Carta 1 - %s (%c): %d\n", nome_da_cidade1, estado1, n_populacao1);
    printf("Carta 2 - %s (%c): %d\n", nome_da_cidade2, estado2, n_populacao2);
    
    // Estrutura condicional para determinar o resultado final
    if (n_populacao1 > n_populacao2) {
        printf("Resultado: Carta 1 (%s) venceu!\n", nome_da_cidade1);
    } else if (n_populacao1 < n_populacao2) {
        printf("Resultado: Carta 2 (%s) venceu!\n", nome_da_cidade2);
    } else {
        printf("Resultado: Empate! Ambas as cartas possuem a mesma população.\n");
    }

    return 0;
}