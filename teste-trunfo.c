#include <stdio.h> /*#include significa incluir conteudo. stdio standard input output*/
#include <string.h> /*string são as sequencias de caracteres*/
#include <stdbool.h> /*valor verdadeiro ou falso(boolean do HTML emprestado)*/
/**/
/* =========================
   Configurações do programa
   ========================= */
// 1 = usa cartas fixas no código (nível básico); 0 = lê as cartas do usuário
#define MODO_PRE_DEFINIDO 1

// Enum com os atributos numéricos válidos para comparação
typedef enum {
    POPULACAO = 1,
    AREA      = 2,
    PIB_TOTAL = 3,
    DENSIDADE = 4,   // MENOR vence
    PIB_PC    = 5
} Atributo;

// Escolha AQUI qual atributo será comparado
#define ATRIBUTO_ESCOLHIDO DENSIDADE
/* ========================= */

/* --------- Estruturas --------- */
typedef struct {
    char estado[50];
    char codigo[10];
    char nome_da_cidade[50];
    int  populacao;
    float area;      // km²
    float pib;       // mesma unidade para as duas cartas
    int  pontos_turisticos;

    // Derivados:
    double densidade;     // hab/km²
    double pib_per_capita;
} Carta;

/* --------- Utilidades --------- */
static void limparBufferEntrada(void) {
    int c;
    while ((c = getchar()) != '\n' && c != EOF) { /* descarta */ }
}

static const char* nomeAtributo(Atributo a) {
    switch (a) {
        case POPULACAO: return "População";
        case AREA:      return "Área";
        case PIB_TOTAL: return "PIB";
        case DENSIDADE: return "Densidade Populacional";
        case PIB_PC:    return "PIB per capita";
        default:        return "Desconhecido";
    }
}

/* Calcula campos derivados com proteção a divisão por zero */
static void calcularDerivados(Carta *c) {
    if (c->area > 0.0f) {
        c->densidade = (double)c->populacao / (double)c->area;
    } else {
        c->densidade = 0.0; // ou algum valor sentinela
    }
    if (c->populacao > 0) {
        c->pib_per_capita = (double)c->pib / (double)c->populacao;
    } else {
        c->pib_per_capita = 0.0;
    }
}

/* Cadastro por teclado (usado quando MODO_PRE_DEFINIDO == 0) */
static void cadastrarCarta(Carta *c) {
    printf("Inserir Estado: ");
    fgets(c->estado, sizeof(c->estado), stdin);
    c->estado[strcspn(c->estado, "\n")] = 0;

    printf("Inserir Código: ");
    fgets(c->codigo, sizeof(c->codigo), stdin);
    c->codigo[strcspn(c->codigo, "\n")] = 0;

    printf("Inserir Nome da Cidade: ");
    fgets(c->nome_da_cidade, sizeof(c->nome_da_cidade), stdin);
    c->nome_da_cidade[strcspn(c->nome_da_cidade, "\n")] = 0;

    printf("Inserir População: ");
    scanf("%d", &c->populacao);

    printf("Inserir Área (km2): ");
    scanf("%f", &c->area);

    printf("Inserir PIB (mesma unidade para todas as cartas): ");
    scanf("%f", &c->pib);

    printf("Inserir Número de Pontos Turísticos: ");
    scanf("%d", &c->pontos_turisticos);

    limparBufferEntrada(); // limpa o '\n' que ficou no buffer

    calcularDerivados(c);
}

/* Exibe uma carta completa */
static void exibirCarta(const Carta *c, const char *titulo) {
    printf("\n--- %s ---\n", titulo);
    printf("Estado: %s\n", c->estado);
    printf("Código: %s\n", c->codigo);
    printf("Cidade: %s\n", c->nome_da_cidade);
    printf("População: %d\n", c->populacao);
    printf("Área: %.2f km²\n", c->area);
    printf("PIB: %.2f\n", c->pib);
    printf("Pontos Turísticos: %d\n", c->pontos_turisticos);
    printf("Densidade Populacional: %.2f hab/km²\n", c->densidade);
    printf("PIB per capita: %.2f\n", c->pib_per_capita);
}

/* Pega o valor numérico a ser comparado, já como double */
static double valorDoAtributo(const Carta *c, Atributo a) {
    switch (a) {
        case POPULACAO: return (double)c->populacao;
        case AREA:      return (double)c->area;
        case PIB_TOTAL: return (double)c->pib;
        case DENSIDADE: return (double)c->densidade;
        case PIB_PC:    return (double)c->pib_per_capita;
        default:        return 0.0;
    }
}

/* Demonstra explicitamente condicionais if/else para >, <, >=, <=, == e != */
static void mostrarRelacoes(double v1, double v2, const char* rot1, const char* rot2) {
    printf("\n--- Demonstração das Condicionais ---\n");

    if (v1 > v2)  printf("%s >  %s é VERDADEIRO\n", rot1, rot2);
    else          printf("%s >  %s é FALSO\n",     rot1, rot2);

    if (v1 < v2)  printf("%s <  %s é VERDADEIRO\n", rot1, rot2);
    else          printf("%s <  %s é FALSO\n",     rot1, rot2);

    if (v1 >= v2) printf("%s >= %s é VERDADEIRO\n", rot1, rot2);
    else          printf("%s >= %s é FALSO\n",      rot1, rot2);

    if (v1 <= v2) printf("%s <= %s é VERDADEIRO\n", rot1, rot2);
    else          printf("%s <= %s é FALSO\n",      rot1, rot2);

    if (v1 == v2) printf("%s == %s é VERDADEIRO\n", rot1, rot2);
    else          printf("%s == %s é FALSO\n",      rot1, rot2);

    if (v1 != v2) printf("%s != %s é VERDADEIRO\n", rot1, rot2);
    else          printf("%s != %s é FALSO\n",      rot1, rot2);
}

/* Compara e determina a vencedora conforme as regras */
static void compararCartas(const Carta *c1, const Carta *c2, Atributo atributo) {
    double v1 = valorDoAtributo(c1, atributo);
    double v2 = valorDoAtributo(c2, atributo);
    const char *nomeAttr = nomeAtributo(atributo);

    printf("\n==============================\n");
    printf("Comparação de cartas (Atributo: %s)\n", nomeAttr);
    printf("==============================\n");

    printf("Carta 1 - %s (%s): %.2f\n", c1->nome_da_cidade, c1->estado, v1);
    printf("Carta 2 - %s (%s): %.2f\n", c2->nome_da_cidade, c2->estado, v2);

    // Regras: para DENSIDADE o MENOR vence; nos demais, o MAIOR vence.
    if (atributo == DENSIDADE) {
        if (v1 < v2) {
            printf("\nResultado: Carta 1 (%s) venceu! (menor densidade)\n", c1->nome_da_cidade);
        } else if (v1 > v2) {
            printf("\nResultado: Carta 2 (%s) venceu! (menor densidade)\n", c2->nome_da_cidade);
        } else {
            printf("\nResultado: Empate! Mesma densidade.\n");
        }
    } else {
        if (v1 > v2) {
            printf("\nResultado: Carta 1 (%s) venceu! (maior %s)\n", c1->nome_da_cidade, nomeAttr);
        } else if (v1 < v2) {
            printf("\nResultado: Carta 2 (%s) venceu! (maior %s)\n", c2->nome_da_cidade, nomeAttr);
        } else {
            printf("\nResultado: Empate! Mesmo valor de %s.\n", nomeAttr);
        }
    }

    // Mostra as condicionais pedidas (>, <, >=, <=, ==, !=)
    mostrarRelacoes(v1, v2, "Carta 1", "Carta 2");
}

int main(void) {
    Carta carta1, carta2;

#if MODO_PRE_DEFINIDO
    // Cartas pré-definidas (exemplo claro e reproduzível)
    // Você pode alterar os valores livremente.
    strcpy(carta1.estado, "SP");
    strcpy(carta1.codigo, "A01");
    strcpy(carta1.nome_da_cidade, "São Paulo");
    carta1.populacao = 12300000;
    carta1.area = 1521.11f;
    carta1.pib  = 750.00f; // unidade arbitrária (ex.: bilhões)
    carta1.pontos_turisticos = 25;
    calcularDerivados(&carta1);

    strcpy(carta2.estado, "RJ");
    strcpy(carta2.codigo, "B02");
    strcpy(carta2.nome_da_cidade, "Rio de Janeiro");
    carta2.populacao = 6710000;
    carta2.area = 1200.27f;
    carta2.pib  = 320.00f;
    carta2.pontos_turisticos = 30;
    calcularDerivados(&carta2);
#else
    // Cadastro por teclado (usa o mesmo padrão do seu exercício anterior)
    printf("=== Cadastro da Carta 1 ===\n");
    cadastrarCarta(&carta1);
    printf("\n=== Cadastro da Carta 2 ===\n");
    cadastrarCarta(&carta2);
#endif

    // Exibe as cartas (incluindo Densidade e PIB per capita)
    exibirCarta(&carta1, "Carta 1");
    exibirCarta(&carta2, "Carta 2");

    // Faz a comparação usando o atributo escolhido em ATRIBUTO_ESCOLHIDO
    compararCartas(&carta1, &carta2, ATRIBUTO_ESCOLHIDO);

    return 0;
}
