#include <stdio.h>

int main() {
    // Variáveis Carta 1
    char estado1, codigo1[4], nome1[50];
    int populacao1, pontos1;
    float area1, pib1;

    // Variáveis Carta 2
    char estado2, codigo2[4], nome2[50];
    int populacao2, pontos2;
    float area2, pib2;

    // --- CADASTRO CARTA 1 ---
    printf("--- Cadastro Carta 1 ---\n");
    printf("Estado (A-H): "); scanf(" %c", &estado1);
    printf("Código: "); scanf("%s", codigo1);
    printf("Cidade: "); scanf(" %[^\n]s", nome1);
    printf("População: "); scanf("%d", &populacao1);
    printf("Área: "); scanf("%f", &area1);
    printf("PIB: "); scanf("%f", &pib1);
    printf("Pontos Turísticos: "); scanf("%d", &pontos1);

    // --- CADASTRO CARTA 2 ---
    printf("\n--- Cadastro Carta 2 ---\n");
    printf("Estado (A-H): "); scanf(" %c", &estado2);
    printf("Código: "); scanf("%s", codigo2);
    printf("Cidade: "); scanf(" %[^\n]s", nome2);
    printf("População: "); scanf("%d", &populacao2);
    printf("Área: "); scanf("%f", &area2);
    printf("PIB: "); scanf("%f", &pib2);
    printf("Pontos Turísticos: "); scanf("%d", &pontos2);

    // --- EXIBIÇÃO E COMPARAÇÃO ---
    printf("\n=== COMPARAÇÃO DE ATRIBUTO: POPULAÇÃO ===\n");
    printf("Carta 1 (%s): %d\n", nome1, populacao1);
    printf("Carta 2 (%s): %d\n", nome2, populacao2);
    printf("------------------------------------------\n");

    if (populacao1 > populacao2) {
        printf("Resultado: Carta 1 (%s) VENCEU!\n", nome1);
    } else if (populacao2 > populacao1) {
        printf("Resultado: Carta 2 (%s) VENCEU!\n", nome2);
    } else {
        printf("Resultado: EMPATE!\n");
    }

    return 0;
}
