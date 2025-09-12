#include <stdio.h>
#include <string.h>

// ESTRUTURA CARTA DO ESTADOR
typedef struct {
    char estado[50];
    char codigo[3];
    char nome[50];
    unsigned long int populacao;
    float area;
    double pib;
    int pontosTuristicos;
    float densidadePopulacional;
    float pibPerCapita;
    float superPoder;
} Carta;

// ENTRA DE DADOS DAS CARTAS
void lerCarta(Carta *carta, int numero) {
    printf("    INSIRA OS DADOS DA CARTA %d    \n", numero);
    printf("Estado: ");
    scanf(" %[^\n]", carta->estado);
    printf("Codigo: ");
    scanf(" %[^\n]", carta->codigo);
    printf("Nome: ");
    scanf(" %[^\n]", carta->nome);
    printf("Populacao: ");
    scanf("%lu", &carta->populacao);
    printf("Area (km2): ");
    scanf("%f", &carta->area);
    printf("PIB (em bilhoes de R$): ");
    scanf("%lf", &carta->pib);
    printf("Pontos Turisticos: ");
    scanf("%d", &carta->pontosTuristicos);
    printf("\n");
}

// CALCULA A DENSIDADE POPULACIONAL E PIB
void calcularAtributos(Carta *carta) {
    carta->densidadePopulacional = (float)carta->populacao / carta->area;
    carta->pibPerCapita = (float)(carta->pib * 1e9) / carta->populacao;
}

// CALCULAR Poder
void calcularSuperPoder(Carta *carta) {
    // Atenção: Conversão de tipos ao somar
    carta->superPoder = (float)carta->populacao + carta->area + carta->pib +
                        carta->pontosTuristicos + carta->pibPerCapita +
                        (1.0f / carta->densidadePopulacional);
}

// EXIBIR RESULTADO DAS COMPARAÇÕES
void compararCartas(Carta carta1, Carta carta2) {
    printf("    Comparacao de Cartas:\n");

    // COMPARAÇÃO POPULAÇÃO
    printf("Populacao: CARTA * %d * VENCEU!!!\n", (carta1.populacao > carta2.populacao) ? 1 : 2,
           (carta1.populacao > carta2.populacao) ? 1 : 0);

    // COMPARAÇÃO ÁREA
    printf("Area: CARTA * %d * VENCEU!!!\n", (carta1.area > carta2.area) ? 1 : 2,
           (carta1.area > carta2.area) ? 1 : 0);

    // COMPARAÇÃO PIB
    printf("PIB: CARTA * %d * VENCEU!!!\n", (carta1.pib > carta2.pib) ? 1 : 2,
           (carta1.pib > carta2.pib) ? 1 : 0);

    // COMPARAÇÃO PONTO TURÍSTICOS
    printf("Pontos Turisticos: CARTA * %d * VENCEU!!!\n", (carta1.pontosTuristicos > carta2.pontosTuristicos) ? 1 : 2,
           (carta1.pontosTuristicos > carta2.pontosTuristicos) ? 1 : 0);

    // COMPARAÇÃO DENSIDADE POPULACIONAL (MENOR VENCE)
    printf("Densidade Populacional: CARTA * %d * VENCEU!!!\n",
           (carta1.densidadePopulacional < carta2.densidadePopulacional) ? 1 : 2,
           (carta1.densidadePopulacional < carta2.densidadePopulacional) ? 1 : 0);

    // COMPARAÇÃO DO PIB
    printf("PIB per Capita: CARTA * %d * VENCEU!!!\n", (carta1.pibPerCapita > carta2.pibPerCapita) ? 1 : 2,
           (carta1.pibPerCapita > carta2.pibPerCapita) ? 1 : 0);

    // COMPARAÇÃO PODER
    printf("Super Poder: CARTA * %d * VENCEU!!!\n", (carta1.superPoder > carta2.superPoder) ? 1 : 2,
           (carta1.superPoder > carta2.superPoder) ? 1 : 0);
}

int main() {
    Carta carta1, carta2;

    // LEITURA DOS DADOS DAS DUAS CARTAS
    lerCarta(&carta1, 1);
    lerCarta(&carta2, 2);

    // CALCULO DOS ATRIBUTOS
    calcularAtributos(&carta1);
    calcularAtributos(&carta2);

    // CALCUCLO PODER
    calcularSuperPoder(&carta1);
    calcularSuperPoder(&carta2);

    // COMPARAÇÃO E EXIBIÇÃO DOS RESULTADOS
    compararCartas(carta1, carta2);

return 0;

}