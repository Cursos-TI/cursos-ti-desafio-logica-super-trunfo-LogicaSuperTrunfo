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

// Função:  Responsável por exibir o menu e realizar a comparação
void exibir_menu(Carta c1, Carta c2) {
    int escolha;
    printf("\n=== MENU DE COMPARAÇÃO ===\n\n");
    printf("1 - População\n");
    printf("2 - Área\n");
    printf("3 - PIB\n");
    printf("4 - Pontos turísticos\n");
    printf("5 - Densidade Populacional (menor vence)\n");
    printf("6 - PIB per Capita\n");
    printf("Escolha um atributo: ");
    scanf("%d", &escolha);

    printf("\n===== RESULTADO =====\n");
    switch (escolha) {
        case 1:
            printf("População: %lu x %lu\n", c1.populacao, c2.populacao);
            if (c1.populacao > c2.populacao) printf("Venceu: %s\n", c1.nome);
            else if (c2.populacao > c1.populacao) printf("Venceu: %s\n", c2.nome);
            else printf("Empate!\n");
            break;
        case 2:
            printf("Área: %.2f x %.2f\n", c1.area, c2.area);
            if (c1.area > c2.area) printf("Venceu: %s\n", c1.nome);
            else if (c2.area > c1.area) printf("Venceu: %s\n", c2.nome);
            else printf("Empate!\n");
            break;
        case 3:
            printf("PIB: %.2f x %.2f\n", c1.pib, c2.pib);
            if (c1.pib > c2.pib) printf("Venceu: %s\n", c1.nome);
            else if (c2.pib > c1.pib) printf("Venceu: %s\n", c2.nome);
            else printf("Empate!\n");
            break;
        case 4:
            printf("Pontos Turísticos: %d x %d\n", c1.pontos_turisticos, c2.pontos_turisticos);
            if (c1.pontos_turisticos > c2.pontos_turisticos) printf("Venceu: %s\n", c1.nome);
            else if (c2.pontos_turisticos > c1.pontos_turisticos) printf("Venceu: %s\n", c2.nome);
            else printf("Empate!\n");
            break;
        case 5:
            printf("Densidade Populacional: %.2f x %.2f\n", c1.densidade, c2.densidade);
            if (c1.densidade < c2.densidade) printf("Venceu: %s\n", c1.nome);
            else if (c2.densidade < c1.densidade) printf("Venceu: %s\n", c2.nome);
            else printf("Empate!\n");
            break;
        case 6:
            printf("PIB per Capita: %.2f x %.2f\n", c1.pib_per_capita, c2.pib_per_capita);
            if (c1.pib_per_capita > c2.pib_per_capita) printf("Venceu: %s\n", c1.nome);
            else if (c2.pib_per_capita > c1.pib_per_capita) printf("Venceu: %s\n", c2.nome);
            else printf("Empate!\n");
            break;
        default:
            printf("Opção inválida!\n");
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

    // Chama a função do menu
    exibir_menu(cartas[0], cartas[1]);

    return 0;
}