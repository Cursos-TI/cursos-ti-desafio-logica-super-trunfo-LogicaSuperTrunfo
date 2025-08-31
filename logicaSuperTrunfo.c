#include <stdio.h>
#include <string.h> 

// Estrutura da carta 
struct Carta {
    char estado[3];
    int codigo;
    char nomeCidade[50];
    long long int populacao;
    double area;
    double pib;
    int pontosTuristicos;
};

// FUNÇÃO DE COMPARAÇÃO
// Esta função centraliza toda a lógica de comparação.
// Retorna: 1 se a carta1 vence, 2 se a carta2 vence, 0 se for empate.
// ==================================================================
int compararAtributo(struct Carta c1, struct Carta c2, int atributo) {
    switch (atributo) {
        case 1: // População (maior vence)
            if (c1.populacao == c2.populacao) return 0;
            // Uso do OPERADOR TERNÁRIO: (condição) ? se_verdadeiro : se_falso
            return (c1.populacao > c2.populacao) ? 1 : 2;

        case 2: // Área (maior vence)
            if (c1.area == c2.area) return 0;
            return (c1.area > c2.area) ? 1 : 2;

        case 3: // PIB (maior vence)
            if (c1.pib == c2.pib) return 0;
            return (c1.pib > c2.pib) ? 1 : 2;

        case 4: // Pontos Turísticos (maior vence)
            if (c1.pontosTuristicos == c2.pontosTuristicos) return 0;
            return (c1.pontosTuristicos > c2.pontosTuristicos) ? 1 : 2;

        case 5: // Densidade Populacional (menor vence)
            double densidade1 = c1.populacao / c1.area;
            double densidade2 = c2.populacao / c2.area;
            if (densidade1 == densidade2) return 0;
            // A condição é invertida para "menor vence"
            return (densidade1 < densidade2) ? 1 : 2;
            
        default:
            return -1; // Código de erro para escolha inválida
    }
}

// Função para exibir o menu de opções
void exibirMenu() {
    printf("Escolha o atributo para a comparacao:\n");
    printf("1 - Populacao\n");
    printf("2 - Area\n");
    printf("3 - PIB\n");
    printf("4 - Pontos Turisticos\n");
    printf("5 - Densidade Populacional\n");
    printf("Digite sua escolha: ");
}

int main() {
    struct Carta carta1, carta2;

    // --- Cadastro das Cartas ---
    printf("--- Cadastro da Carta 1 ---\n");
    printf("Digite o estado (ex: SP): "); scanf("%s", carta1.estado);
    printf("Digite o nome da cidade (use _ para espacos): "); scanf("%s", carta1.nomeCidade);
    printf("Digite o codigo: "); scanf("%d", &carta1.codigo);
    printf("Digite a populacao: "); scanf("%lld", &carta1.populacao);
    printf("Digite a area: "); scanf("%lf", &carta1.area);
    printf("Digite o PIB: "); scanf("%lf", &carta1.pib);
    printf("Digite os pontos turisticos: "); scanf("%d", &carta1.pontosTuristicos);
    printf("\n");

    printf("--- Cadastro da Carta 2 ---\n");
    printf("Digite o estado (ex: RJ): "); scanf("%s", carta2.estado);
    printf("Digite o nome da cidade (use _ para espacos): "); scanf("%s", carta2.nomeCidade);
    printf("Digite o codigo: "); scanf("%d", &carta2.codigo);
    printf("Digite a populacao: "); scanf("%lld", &carta2.populacao);
    printf("Digite a area: "); scanf("%lf", &carta2.area);
    printf("Digite o PIB: "); scanf("%lf", &carta2.pib);
    printf("Digite os pontos turisticos: "); scanf("%d", &carta2.pontosTuristicos);
    printf("\n");

    // ==================================================================
    // LÓGICA DE JOGO COM MENUS DINÂMICOS
    // ==================================================================
    int escolha, resultado;
    char nomeVencedor[50];

    // --- Primeira Escolha ---
    exibirMenu();
    scanf("%d", &escolha);
    printf("\n");

    resultado = compararAtributo(carta1, carta2, escolha);

    // --- Lógica de Decisão  ---
    if (resultado == 0) { // Ocorreu um empate
        printf("Houve um empate! Escolha um novo atributo para desempatar.\n\n");
        
        // --- Segunda Escolha (Menu Dinâmico) ---
        exibirMenu();
        scanf("%d", &escolha);
        printf("\n");

        resultado = compararAtributo(carta1, carta2, escolha);

        if (resultado == 0) {
            printf("--- RESULTADO: EMPATE DUPLO! ---\n");
        } else {
            // Outro uso do OPERADOR TERNÁRIO para definir o nome do vencedor
            strcpy(nomeVencedor, (resultado == 1) ? carta1.nomeCidade : carta2.nomeCidade);
            printf("--- RESULTADO: Vitoria no desempate para %s! ---\n", nomeVencedor);
        }

    } else if (resultado == 1 || resultado == 2) { // Houve um vencedor na primeira rodada
        strcpy(nomeVencedor, (resultado == 1) ? carta1.nomeCidade : carta2.nomeCidade);
        printf("--- RESULTADO: Vitoria para %s! ---\n", nomeVencedor);
    } else { // Tratamento de erro para escolha inválida
        printf("Opcao invalida. Fim de jogo.\n");
    }

    return 0;
}
