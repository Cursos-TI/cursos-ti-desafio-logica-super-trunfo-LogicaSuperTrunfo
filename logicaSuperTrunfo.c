#include <stdio.h>

// Desafio Super Trunfo - Países
// Tema 2 - Comparação das Cartas
// Este código inicial serve como base para o desenvolvimento do sistema de comparação de cartas de cidades. 
// Siga os comentários para implementar cada parte do desafio.
// Implementação completa para o desafio "nível mestre":
// - Permite escolher 2 cartas (países)
// - Permite escolher 2 atributos diferentes via menus dinâmicos (switch)
// - Compara cada atributo (maior vence, exceto densidade: menor vence)
// - Soma os atributos e decide o vencedor pela maior soma
// - Trata empates e entradas inválidas

/*
 * Este programa simula uma rodada do jogo Super Trunfo com cartas de países.
 * O usuário escolhe duas cartas e dois atributos diferentes para comparar.
 * Para cada atributo, a carta vencedora é determinada (maior valor, exceto densidade).
 * Ao final, soma-se os valores dos dois atributos de cada carta e a maior soma vence.
 * Empates são tratados e o menu é dinâmico, não permitindo escolher o mesmo atributo duas vezes.
 * O código é robusto contra entradas inválidas e usa switch e operador ternário para lógica elegante.
 */

typedef struct {
    char nome[50];
    double populacao;      // em milhões
    double area;           // em km2
    double pib;            // em US$ bilhões
    double densidade;      // hab/km2 (a menor vence)
} Carta;

// Adicione ou altere cartas neste array para expandir o jogo.

// Função auxiliar para limpar o buffer de entrada após scanf (evita loop infinito em caso de entrada inválida)
void limparBuffer() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF) ;
}

int main() {
    // Cartas pré-cadastradas (pode-se trocar ou expandir facilmente)
    Carta cartas[] = {
        {"Brasil", 213.3, 8515767.0, 1839.76, 25.0},
        {"China", 1441.0, 9596961.0, 17734.06, 149.0},
        {"Estados Unidos", 331.9, 9833517.0, 21433.23, 36.0},
        {"Índia", 1380.0, 3287263.0, 2875.14, 420.0}
    };
    const int nCartas = sizeof(cartas) / sizeof(cartas[0]);

    printf("=== Super Trunfo: Comparação Avançada (2 atributos) ===\n\n");

    // Exibe cartas disponíveis
    printf("Cartas disponíveis:\n");
    for (int i = 0; i < nCartas; ++i) {
        printf("%d) %s\n", i + 1, cartas[i].nome);
    }

    int idxA = -1, idxB = -1;

    // Seleção da primeira carta
    do {
        printf("\nEscolha a primeira carta (1-%d): ", nCartas);
        // Lê a opção e valida
        if (scanf("%d", &idxA) != 1) { limparBuffer(); idxA = -1; }
        else if (idxA < 1 || idxA > nCartas) { printf("Opção inválida. Tente novamente.\n"); idxA = -1; }
    } while (idxA == -1);
    idxA -= 1; // converte para índice 0-based

    // Seleção da segunda carta (diferente da primeira)
    do {
        printf("Escolha a segunda carta (1-%d), diferente da %d: ", nCartas, idxA + 1);
        if (scanf("%d", &idxB) != 1) { limparBuffer(); idxB = -1; }
        else if (idxB < 1 || idxB > nCartas) { printf("Opção inválida. Tente novamente.\n"); idxB = -1; }
        else if (idxB - 1 == idxA) { printf("Você não pode escolher a mesma carta duas vezes.\n"); idxB = -1; }
    } while (idxB == -1);
    idxB -= 1;

    // Menus dinâmicos para escolher dois atributos diferentes
    int escolha1 = -1, escolha2 = -1;
    // Atributos:
    // 1 - População (maior vence)
    // 2 - Área (maior vence)
    // 3 - PIB (maior vence)
    // 4 - Densidade Demográfica (menor vence)

    // Primeiro atributo
    do {
        printf("\nEscolha o PRIMEIRO atributo para comparar:\n");
        printf("1) População (milhões)\n");
        printf("2) Área (km2)\n");
        printf("3) PIB (US$ bilhões)\n");
        printf("4) Densidade Demográfica (hab/km2) - menor vence\n");
        printf("Opção: ");
        if (scanf("%d", &escolha1) != 1) { limparBuffer(); escolha1 = -1; }
        else if (escolha1 < 1 || escolha1 > 4) { printf("Opção inválida. Use 1-4.\n"); escolha1 = -1; }
    } while (escolha1 == -1);

    // Segundo atributo — menu dinâmico: mesma lista, exceto a opção já escolhida
    do {
        printf("\nEscolha o SEGUNDO atributo para comparar (diferente do %d):\n", escolha1);
        for (int i = 1; i <= 4; ++i) {
            if (i == escolha1) continue; // não mostra a opção já escolhida
            switch (i) {
                case 1: printf("1) População (milhões)\n"); break;
                case 2: printf("2) Área (km2)\n"); break;
                case 3: printf("3) PIB (US$ bilhões)\n"); break;
                case 4: printf("4) Densidade Demográfica (hab/km2) - menor vence\n"); break;
                default: break;
            }
        }
        printf("Opção: ");
        if (scanf("%d", &escolha2) != 1) { limparBuffer(); escolha2 = -1; }
        else if (escolha2 < 1 || escolha2 > 4) { printf("Opção inválida. Use 1-4.\n"); escolha2 = -1; }
        else if (escolha2 == escolha1) { printf("Você já escolheu esse atributo. Escolha outro.\n"); escolha2 = -1; }
    } while (escolha2 == -1);

    // Mapeamento dos atributos escolhidos para nomes e valores
    // nomeAtributo1, nomeAtributo2: nomes para exibição
    // valorA1, valorA2: valores da carta A
    // valorB1, valorB2: valores da carta B
    const char *nomeAtributo1, *nomeAtributo2;
    double valorA1, valorA2, valorB1, valorB2;

    // Função switch para o primeiro atributo
    switch (escolha1) {
        case 1:
            nomeAtributo1 = "População (milhões)";
            valorA1 = cartas[idxA].populacao;
            valorB1 = cartas[idxB].populacao;
            break;
        case 2:
            nomeAtributo1 = "Área (km2)";
            valorA1 = cartas[idxA].area;
            valorB1 = cartas[idxB].area;
            break;
        case 3:
            nomeAtributo1 = "PIB (US$ bilhões)";
            valorA1 = cartas[idxA].pib;
            valorB1 = cartas[idxB].pib;
            break;
        case 4:
            nomeAtributo1 = "Densidade Demográfica (hab/km2)";
            valorA1 = cartas[idxA].densidade;
            valorB1 = cartas[idxB].densidade;
            break;
        default:
            // Não deve acontecer devido à validação anterior
            nomeAtributo1 = "-"; valorA1 = valorB1 = 0;
            break;
    }

    // Segundo atributo
    switch (escolha2) {
        case 1:
            nomeAtributo2 = "População (milhões)";
            valorA2 = cartas[idxA].populacao;
            valorB2 = cartas[idxB].populacao;
            break;
        case 2:
            nomeAtributo2 = "Área (km2)";
            valorA2 = cartas[idxA].area;
            valorB2 = cartas[idxB].area;
            break;
        case 3:
            nomeAtributo2 = "PIB (US$ bilhões)";
            valorA2 = cartas[idxA].pib;
            valorB2 = cartas[idxB].pib;
            break;
        case 4:
            nomeAtributo2 = "Densidade Demográfica (hab/km2)";
            valorA2 = cartas[idxA].densidade;
            valorB2 = cartas[idxB].densidade;
            break;
        default:
            nomeAtributo2 = "-"; valorA2 = valorB2 = 0;
            break;
    }

    // Comparação individual dos atributos
    int pontosA = 0, pontosB = 0;
    char resultadoAttr1[100], resultadoAttr2[100];

    // Atributo 1: compara e armazena resultado textual
    if (escolha1 == 4) { // densidade - menor vence
        if (valorA1 < valorB1) { pontosA++; sprintf(resultadoAttr1, "%s vence por menor densidade", cartas[idxA].nome); }
        else if (valorB1 < valorA1) { pontosB++; sprintf(resultadoAttr1, "%s vence por menor densidade", cartas[idxB].nome); }
        else sprintf(resultadoAttr1, "Empate no atributo (densidade)");
    } else { // maior vence
        if (valorA1 > valorB1) { pontosA++; sprintf(resultadoAttr1, "%s vence por maior %s", cartas[idxA].nome, nomeAtributo1); }
        else if (valorB1 > valorA1) { pontosB++; sprintf(resultadoAttr1, "%s vence por maior %s", cartas[idxB].nome, nomeAtributo1); }
        else sprintf(resultadoAttr1, "Empate no atributo (%s)", nomeAtributo1);
    }

    // Atributo 2: compara e armazena resultado textual
    if (escolha2 == 4) { // densidade - menor vence
        if (valorA2 < valorB2) { pontosA++; sprintf(resultadoAttr2, "%s vence por menor densidade", cartas[idxA].nome); }
        else if (valorB2 < valorA2) { pontosB++; sprintf(resultadoAttr2, "%s vence por menor densidade", cartas[idxB].nome); }
        else sprintf(resultadoAttr2, "Empate no atributo (densidade)");
    } else { // maior vence
        if (valorA2 > valorB2) { pontosA++; sprintf(resultadoAttr2, "%s vence por maior %s", cartas[idxA].nome, nomeAtributo2); }
        else if (valorB2 > valorA2) { pontosB++; sprintf(resultadoAttr2, "%s vence por maior %s", cartas[idxB].nome, nomeAtributo2); }
        else sprintf(resultadoAttr2, "Empate no atributo (%s)", nomeAtributo2);
    }

    // Soma dos atributos (regra final)
    double somaA = valorA1 + valorA2;
    double somaB = valorB1 + valorB2;

    // Decidir vencedor pela soma usando operador ternário
    const char *vencedorPorSoma = (somaA > somaB) ? cartas[idxA].nome : ((somaB > somaA) ? cartas[idxB].nome : "Empate");

    // Exibição organizada do resultado
    printf("\n=== Resultado da Comparação ===\n");
    printf("Cartas: %s  X  %s\n", cartas[idxA].nome, cartas[idxB].nome);
    printf("\nAtributo 1: %s\n", nomeAtributo1);
    printf("  %s: %.2f\n", cartas[idxA].nome, valorA1);
    printf("  %s: %.2f\n", cartas[idxB].nome, valorB1);
    printf("  -> Resultado: %s\n", resultadoAttr1);

    printf("\nAtributo 2: %s\n", nomeAtributo2);
    printf("  %s: %.2f\n", cartas[idxA].nome, valorA2);
    printf("  %s: %.2f\n", cartas[idxB].nome, valorB2);
    printf("  -> Resultado: %s\n", resultadoAttr2);

    printf("\nSoma dos atributos:\n");
    printf("  %s: %.2f\n", cartas[idxA].nome, somaA);
    printf("  %s: %.2f\n", cartas[idxB].nome, somaB);

    if (somaA == somaB) {
        printf("\nEmpate!\n");
    } else {
        printf("\nVencedor pela soma: %s\n", vencedorPorSoma);
    }

    printf("\n(Comparações individuais: %s | %s)\n", resultadoAttr1, resultadoAttr2);

    return 0;
}
