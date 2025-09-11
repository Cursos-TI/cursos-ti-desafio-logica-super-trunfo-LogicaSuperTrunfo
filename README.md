# ⚠️ Importante!!!
Você pode escolher qualquer um dos desafios para desenvolver. Sinta-se à vontade para começar pelo desafio que mais lhe interessa.

# Desafio Super Trunfo - Países - Comparação das Cartas

Bem-vindo ao desafio "Super Trunfo - Países"! Neste projeto, você desenvolverá um sistema para comparar cartas baseadas em atributos de cidades. O desafio é dividido em três níveis: Novato, Aventureiro e Mestre. Cada nível adiciona novas funcionalidades e complexidades, permitindo um aprendizado progressivo.

## 🏅 Nível Novato

No nível Novato, você começará implementando a lógica básica de comparação entre cartas utilizando estruturas de decisão `if` e `if-else`.

### 🚩 Objetivos:
- **Cadastro de Cartas:** O sistema permitirá ao usuário cadastrar cartas de cidades, incluindo informações como estado, código da carta, nome da cidade, população, área, PIB e número de pontos turísticos.
- **Comparação de Cartas:** O sistema comparará os atributos de duas cartas e determinará a vencedora com base em uma propriedade específica (população, área, PIB, etc.), escolhida no código.
- **Exibição de Resultados:** Após a comparação, o sistema exibirá qual carta venceu com base na regra: maior valor vence, exceto em densidade populacional, onde o menor valor é o vencedor.

### 📥 Entrada de Dados:
- Os dados das cartas serão inseridos manualmente via terminal.
- O sistema solicitará interativamente as informações de cada carta.

### 📤 Saída de Dados:
- Após o cadastro, as propriedades da cidade serão exibidas de forma organizada.
- O resultado da comparação será mostrado, indicando a carta vencedora.

---

## 🏅 Nível Aventureiro

No nível Aventureiro, você expandirá o sistema para incluir a comparação aninhada e a criação de um menu interativo usando `switch`.

### 🆕 Diferença em relação ao Nível Novato:
- **Menu Interativo:** O usuário poderá escolher diferentes atributos para comparação através de um menu.
- **Comparação Aninhada:** Implementação de lógica de comparação mais complexa, utilizando estruturas aninhadas para tomar decisões baseadas em múltiplos atributos.

### 🚩 Novas Funcionalidades:
- **Cadastro de Cartas:** Similar ao nível Novato, com a adição de comparação de múltiplos atributos.
- **Menu Interativo:** Uso de `switch` para criar um menu que permite ao jogador escolher os atributos a serem comparados.
- **Exibição de Resultados:** O sistema exibirá o resultado da comparação, indicando qual carta venceu e qual atributo foi utilizado.

---

## 🏅 Nível Mestre
/*
    Super Trunfo - Países 
    */

#include <stdio.h>
#include <string.h>

/* ---------- MODELO DE DADOS ---------- */

/* Estrutura de uma carta de país */
typedef struct {
    char   nome[40];
    long long populacao;
    double area;
    double pib;
    int    pontosTuristicos;
} CartaPais;

/* Enumeração das condições possíveis */
enum Condicao {
    CONDINVALIDA  = 0,
    CONDPOPULACAO = 2,  // MAIOR vence
    CONDAREA      = 3,  // MAIOR vence
    CONDPIB       = 4,  // MAIOR vence
    CONDPTUR      = 5,  // MAIOR vence
    CONDDENS      = 6   // MENOR vence
};

/* ---------- FUNÇÕES AUXILIARES ---------- */

/* Calcula densidade demográfica (hab/km²) */
double densidade(const CartaPais* c) {
    if (c->area > 0.0) return (double)c->populacao / c->area;
    return 0.0;
}

/* Retorna o valor numérico da condição escolhida */
double valor_condicao(const CartaPais* c, int cond) {
    switch (cond) {
        case CONDPOPULACAO: return (double)c->populacao;
        case CONDAREA:      return c->area;
        case CONDPIB:       return c->pib;
        case CONDPTUR:      return (double)c->pontosTuristicos;
        case CONDDENS:      return densidade(c);
        default:            return -1.0;
    }
}

/* Nome  da condição */
const char* nome_condicao(int cond) {
    switch (cond) {
        case CONDPOPULACAO: return "População (hab)";
        case CONDAREA:      return "Área (km²)";
        case CONDPIB:       return "PIB (US$ bi)";
        case CONDPTUR:      return "Pontos Turísticos";
        case CONDDENS:      return "Densidade Demográfica (MENOR vence)";
        default:            return "Condição inválida";
    }
}

/* Retorna 1 se a condição segue a regra "menor vence" */
int menor_vence(int cond) {
    return (cond == CONDDENS) ? 1 : 0;
}

/* Compara dois valores para a condição escolhida */
int comparar_valor(double vA, double vB, int cond) {
    if (menor_vence(cond)) {           // MENOR vence
        if (vA < vB) return 1;
        else if (vA > vB) return -1;
        else return 0;
    } else {                           // MAIOR vence
        if (vA > vB) return 1;
        else if (vA < vB) return -1;
        else return 0;
    }
}

/* Imprime valores das duas cartas para uma condição */
void imprimir_linha_valor(const char* rotulo, double v1, double v2, int cond) {
    const char* nota = menor_vence(cond) ? " (menor vence)" : " (maior vence)";
    printf(" - %-35s | Carta 1: %-12.3f | Carta 2: %-12.3f%s\n",
           rotulo, v1, v2, nota);
}

/* Lê um inteiro validado */
int ler_inteiro(void) {
    int x;
    while (scanf("%d", &x) != 1) {
        int ch;
        while ((ch = getchar()) != '\n' && ch != EOF) {}
        printf("Entrada inválida, digite só numeros inteiros. Digite  novamente: ");
    }
    return x;
}

/* Escolhe uma carta pelo índice */
int escolher_carta(const CartaPais* baralho, int n) {
    int idx;
    while (1) {
        printf("Digite o número da carta [0..%d]: ", n-1);
        idx = ler_inteiro();
        if (idx >= 0 && idx < n) return idx;
        printf("Índice inválido.\n");
    }
}

/* Imprime menu de condições  */
void imprimir_menu_condicoes(int bloquear) {
    printf("\n=== Escolha uma condição ===\n");
    if (bloquear != CONDPOPULACAO) printf("2) População (MAIOR vence)\n");
    if (bloquear != CONDAREA)      printf("3) Área (MAIOR vence)\n");
    if (bloquear != CONDPIB)       printf("4) PIB (MAIOR vence)\n");
    if (bloquear != CONDPTUR)      printf("5) Pontos Turísticos (MAIOR vence)\n");
    if (bloquear != CONDDENS)      printf("6) Densidade Demográfica (MENOR vence)\n");
    printf("Opção: ");
}

/* Escolhe uma condição válida */
int escolher_condicao(int bloquear) {
    int cond = CONDINVALIDA;
    while (1) {
        imprimir_menu_condicoes(bloquear);
        cond = ler_inteiro();
        switch (cond) {
            case CONDPOPULACAO:
            case CONDAREA:
            case CONDPIB:
            case CONDPTUR:
            case CONDDENS:
                if (cond == bloquear) {
                    printf("Não pode escolher a mesma condição!\n");
                    cond = CONDINVALIDA;
                }
                break;
            default:
                printf("Opção inválida.\n");
                cond = CONDINVALIDA;
        }
        if (cond != CONDINVALIDA) return cond;
    }
}

/* ---------- PROGRAMA PRINCIPAL ---------- */
// Cadastro das cartas e lógica do jogo

int main(void) {
    CartaPais cartas[] = {
        {"Brasil",   203080756LL, 8515767.0, 2160.0, 45},
        {"Portugal",  10305564LL,   92212.0,  272.0, 22},
        {"Japão",    124322000LL,  377975.0, 4230.0, 40},
        {"Canadá",    40101400LL, 9984670.0, 2260.0, 35},
        {"USA",      331900000LL, 9833520.0, 21140.0, 55},
        {"China",   1411750000LL, 9596961.0, 17600.0, 60}
    };
    const int N = sizeof(cartas)/sizeof(cartas[0]);

    printf("=====================================\n");
    printf(" Super Trunfo - Países \n");
    printf("=====================================\n\n");

    /* Lista cartas */
    for (int i = 0; i < N; i++) {
        printf(" [%d] %s\n", i, cartas[i].nome);
    }

    /* Seleção das cartas */
    printf("\nCarta 1 -> ");
    int c1 = escolher_carta(cartas, N);
    printf("Carta 2 -> ");
    int c2 = escolher_carta(cartas, N);

    if (c1 == c2) printf("Aviso: mesma carta escolhida!\n");

    /* Escolha das condições */
    int cond1 = escolher_condicao(CONDINVALIDA);
    int cond2 = escolher_condicao(cond1);

    const CartaPais *A = &cartas[c1];
    const CartaPais *B = &cartas[c2];

    /* Valores cadastrados e escolidos*/
    double v1A = valor_condicao(A, cond1);
    double v1B = valor_condicao(B, cond1);
    double v2A = valor_condicao(A, cond2);
    double v2B = valor_condicao(B, cond2);

    /* Comparações entre as condições */
    int r1 = comparar_valor(v1A, v1B, cond1);
    int r2 = comparar_valor(v2A, v2B, cond2);

    const char* msg1 = (r1 > 0) ? " Parabens, Carta 1 venceu na Condição 1"
                     : (r1 < 0) ? " Parabens, Carta 2 venceu na Condição 1"
                                : "Empate na Condição 1";

    const char* msg2 = (r2 > 0) ? "Parabens, Carta 1 venceu na Condição 2"
                     : (r2 < 0) ? "Parabens, Carta 2 venceu na Condição 2"
                                : "Empate na Condição 2";

    /* Soma final */
    double somaA = v1A + v2A;
    double somaB = v1B + v2B;

    int resultado = (somaA > somaB) ? 1 : ((somaA < somaB) ? -1 : 0);
    const char* vencedor = (resultado > 0) ? "Carta 1"
                          : (resultado < 0) ? "Carta 2"
                                             : "Empate!";

    /* Resultado */
    printf("\n================ RESULTADO ================\n");
    printf("Carta 1: %s\n", A->nome);
    printf("Carta 2: %s\n", B->nome);

    printf("Condição 1: %s\n", nome_condicao(cond1));
    imprimir_linha_valor("Valores da Condição 1", v1A, v1B, cond1);
    printf("%s\n", msg1);

    printf("\nCondição 2: %s\n", nome_condicao(cond2));
    imprimir_linha_valor("Valores da Condição 2", v2A, v2B, cond2);
    printf("%s\n", msg2);

    printf("\nSomas:\n - Carta 1: %.3f\n - Carta 2: %.3f\n", somaA, somaB);
    printf("\n>>> Resultado final vencedor é: %s\n", vencedor);
    printf("===========================================\n");

    return 0;
}
No nível Mestre, o desafio se intensifica com a adição de funcionalidades avançadas, como menus dinâmicos e lógica de decisão complexa com operadores ternários.

### 🆕 Diferença em relação ao Nível Aventureiro:
- **Escolha de Dois Atributos:** O usuário poderá escolher dois atributos para comparação entre as cartas.
- **Lógica de Decisão Complexa:** Implementação de estruturas de decisão aninhadas e encadeadas, além do uso de operadores ternários para determinar a carta vencedora.
- **Menus Dinâmicos:** Os menus serão dinâmicos, permitindo uma navegação fluida entre as opções de comparação.

### 🚩 Novas Funcionalidades:
- **Comparação de Dois Atributos:** O sistema comparará dois atributos simultaneamente para determinar a carta vencedora.
- **Lógica Avançada:** Uso de operadores ternários e lógica aninhada para lidar com comparações complexas.
- **Empates:** O sistema será capaz de lidar com empates, exibindo mensagens apropriadas.
- **Exibição de Resultados:** Exibição dos resultados das comparações de forma clara e interativa.

---

## 📋 Requisitos Funcionais Comuns
- **Cadastro de Cartas:** O sistema deve permitir o cadastro de cartas com as informações necessárias.
- **Comparação:** O sistema deve comparar as cartas e determinar a vencedora com base nas regras estabelecidas.
- **Exibição de Resultados:** Os resultados devem ser exibidos de forma clara, indicando a carta vencedora.

## 📌 Requisitos Não Funcionais Comuns
- **Usabilidade:** A interface do usuário deve ser simples e intuitiva.
- **Performance:** O sistema deve executar operações sem atrasos perceptíveis.
- **Manutenibilidade:** O código deve ser bem estruturado e documentado.
- **Confiabilidade:** O sistema deve ser robusto e capaz de lidar com entradas inválidas de forma adequada.

---

Boa sorte no desenvolvimento deste desafio e aproveite para aprender e se divertir enquanto progride pelos níveis!

Equipe de Ensino - MateCheck
