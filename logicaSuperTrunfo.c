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

// Método: Resposnsável pelos calculos de atributos
void calcular_atributos(Carta *c) {
    c->densidade = c->populacao / c->area;
    c->pib_per_capita = c->pib / c->populacao;
    c->super_poder = c->populacao + c->area + c->pib + c->pontos_turisticos + c->pib_per_capita + (1 / c->densidade);
}

// Método:  Responsável por exibir o menu
void mostrar_menu() {
    printf("\nEscolha o atributo para comparação:\n");
    printf("1 - População\n");
    printf("2 - Área\n");
    printf("3 - PIB\n");
    printf("4 - Pontos Turísticos\n");
    printf("5 - Densidade Populacional\n");
    printf("6 - PIB per Capita\n");
    printf("7 - Super Poder\n");
}

// Função: Responsável por ler o valor
float pegar_valor(Carta c, int opcao) {
    switch (opcao) {
        case 1: return c.populacao;
        case 2: return c.area;
        case 3: return c.pib;
        case 4: return c.pontos_turisticos;
        case 5: return c.densidade;
        case 6: return c.pib_per_capita;
        case 7: return c.super_poder;
        default: return 0;
    }
}

int main() {
    // Declaração de variável
    Carta cartas[2];
    
    // Leitura dos dados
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

    // Exibição das cartas
    for (int i = 0; i < 2; i++) {
        printf("\n=== CARTA %d ===\n", i + 1);
        printf("%s (%s) - %s\n", cartas[i].nome, cartas[i].estado, cartas[i].codigo);
        printf("População: %lu\n", cartas[i].populacao);
        printf("Área: %.2f\n", cartas[i].area);
        printf("PIB: %.2f\n", cartas[i].pib);
        printf("Pontos turísticos: %d\n", cartas[i].pontos_turisticos);
        printf("Densidade: %.2f\n", cartas[i].densidade);
        printf("PIB per Capita: %.2f\n", cartas[i].pib_per_capita);
        printf("Super Poder: %.2f\n", cartas[i].super_poder);
    }

    // Comparação avançada
    int atributo1, atributo2;
    mostrar_menu();
    printf("Escolha o primeiro atributo: ");
    scanf("%d", &atributo1);
    mostrar_menu();
    printf("Escolha o segundo atributo: ");
    scanf("%d", &atributo2);

    float valor1_c1 = pegar_valor(cartas[0], atributo1);
    float valor1_c2 = pegar_valor(cartas[1], atributo1);
    float valor2_c1 = pegar_valor(cartas[0], atributo2);
    float valor2_c2 = pegar_valor(cartas[1], atributo2);

    printf("\n===== RESULTADO =====\n");
    printf("Carta 1 (%s) - Atributo %d: %.2f | Atributo %d: %.2f\n", 
           cartas[0].nome, atributo1, valor1_c1, atributo2, valor2_c1);
    printf("Carta 2 (%s) - Atributo %d: %.2f | Atributo %d: %.2f\n", 
           cartas[1].nome, atributo1, valor1_c2, atributo2, valor2_c2);

    // Decisão usando operador ternário e lógica aninhada
    int resultado = (valor1_c1 > valor1_c2) ? 1 :
                    (valor1_c1 < valor1_c2) ? 2 :
                    (valor2_c1 > valor2_c2) ? 1 :
                    (valor2_c1 < valor2_c2) ? 2 : 0;

    (resultado == 1) ? printf("Resultado: Carta 1 (%s) venceu!\n", cartas[0].nome) :
    (resultado == 2) ? printf("Resultado: Carta 2 (%s) venceu!\n", cartas[1].nome) :
                       printf("Resultado: Empate!\n");

    return 0;
}