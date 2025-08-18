#include <stdio.h>

// Desafio Super Trunfo - Países
// Tema 2 - Comparação das Cartas
// Este código inicial serve como base para o desenvolvimento do sistema de comparação de cartas de cidades. 
// Siga os comentários para implementar cada parte do desafio.

typedef struct {    
    char estado[30];
    char codigo[4];
    char nome[30];
    unsigned long int populacao;
    float area;
    float pib;
    int pontos_turisticos;
    float densidade;
    float pib_per_capita;
    float super_poder;
} Carta;

// Criando método
void calcular_atributos(Carta *c) {
    c->densidade = c->populacao / c->area;
    c->pib_per_capita = c->pib / c->populacao;
    c->super_poder = c->populacao + c->area + c->pib + c->pontos_turisticos + c->pib_per_capita + (1 / c->densidade);
}

int main() {
    // Declaração de variável
    Carta cartas[2]; // Array com 2 cartas
    // Loop para leitura dos dados
    for (int i = 0; i < 2; i++) {
        printf("\n=== Cadastro da Carta %d ===\n", i + 1);
        printf("Digite o nome da cidade da Carta: ");
        scanf(" %[^\n]", cartas[i].nome);
        printf("Digite o código da Carta: ");
        scanf("%s", cartas[i].codigo);
        printf("Digite o estado da Carta: ");
        scanf("%s", cartas[i].estado);
        printf("Digite a população da Carta: ");
        scanf("%lu", &cartas[i].populacao);
        printf("Digite a área da Carta: ");
        scanf("%f", &cartas[i].area);
        printf("Digite o PIB da Carta: ");
        scanf("%f", &cartas[i].pib);
        printf("Digite o número de pontos turísticos da Carta: ");
        scanf("%d", &cartas[i].pontos_turisticos);
        
        calcular_atributos(&cartas[i]);
    }

     // Exibir cartas
    for (int i = 0; i < 2; i++) {
        printf("\n=== CARTA %d ===\n", i + 1);
        printf("%s (%s) - %s\n", cartas[i].nome, cartas[i].estado, cartas[i].codigo);
        printf("População: %lu\n", cartas[i].populacao);
        printf("Área: %.2f\n", cartas[i].area);
        printf("PIB: %.2f\n", cartas[i].pib);
        printf("Pontos turísticos: %d\n", cartas[i].pontos_turisticos);
        printf("Densidade Populacional: %.2f\n", cartas[i].densidade);
        printf("PIB per Capita: %.2f\n", cartas[i].pib_per_capita);
    }

    // Comparação fixa (exemplo: População)
    printf("\n===== COMPARAÇÃO (População) =====\n");
    printf("%s: %lu x %s: %lu\n", cartas[0].nome, cartas[0].populacao, cartas[1].nome, cartas[1].populacao);

    if (cartas[0].populacao > cartas[1].populacao) {
        printf("Resultado: Carta 1 (%s) venceu!\n", cartas[0].nome);
    } else if (cartas[1].populacao > cartas[0].populacao) {
        printf("Resultado: Carta 2 (%s) venceu!\n", cartas[1].nome);
    } else {
        printf("Resultado: Empate!\n");
    }

    return 0;
}