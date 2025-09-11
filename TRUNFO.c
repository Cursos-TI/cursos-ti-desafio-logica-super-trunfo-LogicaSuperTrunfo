#include <stdio.h>
#include <string.h>

// DEFINIÇÕES
typedef struct {
    char estado[3];
    char codigo_carta[10];
    char nome_cidade[50];
    long populacao;         
    float area;             
    float pib;              
    int pontos_turisticos;
} CartaCidade;

int main() {
    
    // CADASTRO DAS CARTAS

    // CARTA 1: SÃO PAULO (SP)
    CartaCidade carta1;
    strcpy(carta1.estado, "SP");
    strcpy(carta1.codigo_carta, "SP01");
    strcpy(carta1.nome_cidade, "SÃO PAULO");
    carta1.populacao = 12396372;
    carta1.area = 1521.11;
    carta1.pib = 763.8;
    carta1.pontos_turisticos = 25;

    // CARTA 2: RIO DE JANEIRO (RJ)
    CartaCidade carta2;
    strcpy(carta2.estado, "RJ");
    strcpy(carta2.codigo_carta, "RJ01");
    strcpy(carta2.nome_cidade, "RIO DE JANEIRO");
    carta2.populacao = 6775561;
    carta2.area = 1200.2;
    carta2.pib = 359.8;
    carta2.pontos_turisticos = 30;

    // CALCULO DA POPULAÇÃO E DO PIB

    float densidade_populacional1 = carta1.populacao / carta1.area;
    float pib_per_capita1 = carta1.pib * 1000000000 / carta1.populacao;

    float densidade_populacional2 = carta2.populacao / carta2.area;
    float pib_per_capita2 = carta2.pib * 2000000000 / carta2.populacao;

    // EXIBIÇÃO DOS DADOS DAS CARTAS
    printf("    DADOS DAS CARTAS\n");
    printf("%s (%s)\n", carta1.nome_cidade, carta1.estado);
    printf("  População: %ld\n", carta1.populacao);
    printf("  Área: %.2f km2\n", carta1.area);
    printf("  Densidade Populacional: %.2f hab/km2\n", densidade_populacional1);
    printf("  PIB per capita: R$ %.2f\n", pib_per_capita1);
    
    printf("\n%s (%s)\n", carta2.nome_cidade, carta2.estado);
    printf("  População: %ld\n", carta2.populacao);
    printf("  Área: %.2f km2\n", carta2.area);
    printf("  Densidade Populacional: %.2f hab/km2\n", densidade_populacional2);
    printf("  PIB per capita: R$ %.2f\n\n", pib_per_capita2);

    // COMPARAÇÃO DE CARTAS
    // ATRIBUTO ESCOLHIDO É POPULAÇÃO

    printf("    COMPARAÇÃO DAS CARTAS\n");
    printf("   QUEM TEM MAIS POPULAÇÃO\n");

    // LÓGICA DE COMPARAÇÃO. A CARTA COM MAIOR POPULAÇÃO VENCE
    if (carta1.populacao > carta2.populacao) {
        printf("%s (%s): %ld\n", carta1.nome_cidade, carta1.estado, carta1.populacao);
        printf("%s (%s): %ld\n\n", carta2.nome_cidade, carta2.estado, carta2.populacao);
        printf("RESULTADO: (%s) VENCEU!\n", carta1.nome_cidade);
    } else if (carta2.populacao > carta1.populacao) {
        printf("%s (%s): %ld\n", carta1.nome_cidade, carta1.estado, carta1.populacao);
        printf("%s (%s): %ld\n\n", carta2.nome_cidade, carta2.estado, carta2.populacao);
        printf("RESULTADO: (%s) VENCEU!\n", carta2.nome_cidade);
    } else {
        printf("AMBAS AS CARTAS POSSUEM A MESMA POPULAÇÃO!\n HOUVE UM EMPATE!\n");
    }


    return 0;

}
