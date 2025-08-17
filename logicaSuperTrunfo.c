#include <stdio.h>

int main(){
    // variáveis da Carta 1
    char estado1, codigo1[5], cidade1[20]; 
    unsigned long int populacao1;
    int pontosturisticos1;
    float area1, pib1,dens_pop1, pib_pc1;
    float superpoder1;

    // variáveis da Carta 2
    char estado2, codigo2[5], cidade2[20];
    unsigned long int populacao2;
    int pontosturisticos2;
    float area2, pib2, dens_pop2, pib_pc2;
    float superpoder2;

    printf ("\n >> BEM VINDO AO JOGO SUPER TRUNFO!!<< \n")
    // Cadastramento da Carta 1
    printf("\n---- Cadastro da Carta 1------");
    printf("\nDigite a letra de A a H que representa o estado:\n");
    scanf("%c", &estado1);
    printf("\nDigite o código da carta, ou seja, a letra do estado seguida de um número 01 a 04:\n");
    scanf("%s", &codigo1);
    printf("\nDigite o nome da cidade: \n");
    scanf("%s", &cidade1);
    printf("\nDigite o número de habitantes da cidade: \n");
    scanf("%lu", &populacao1);
    printf("\nDigite a área da cidade (em km²): \n");
    scanf("%f", &area1);
    printf("\nDigite o PIB da cidade: \n");
    scanf("%f", &pib1);
    printf("\nDigite a quantidade de pontos turísticos da cidade: \n");
    scanf("%d", &pontosturisticos1);
    printf("\nCadastramento da Carta 1 concluído!\n");

    // Cadastramento da Carta 2
    printf("\n---- Cadastro da Carta 2 ------");
    printf("\nDigite a letra de A a H, que representa o estado:\n");
    scanf("%s", &estado2);
    printf("\nDigite o código da carta, ou seja, a letra do estado seguida de um número 01 a 04:\n");
    scanf("%s", &codigo2);
    printf("\nDigite o nome da cidade:\n");
    scanf("%s", &cidade2);
    printf("\nDigite o número de habitantes da cidade:\n");
    scanf("%lu", &populacao2);
    printf("\nDigite a área da cidade (em km²):\n");
    scanf("%f", &area2);
    printf("\nDigite o PIB da cidade: \n");
    scanf("%f", &pib2);
    printf("\nDigite a quantidade de pontos turísticos da cidade:\n");
    scanf("%d", &pontosturisticos2);
    printf("\nCadastramento da Carta 2 concluído!");

    // Cálculo das densidades populacionais
    dens_pop1 = (float) populacao1 / area1;
    dens_pop2 = (float) populacao2 / area2;

    // Cálculo do PIB per capita
    pib_pc1 = pib1 / populacao1;
    pib_pc2 = pib2 / populacao2;
    
    // Cálculo do Super Poder
    superpoder1 = (double)(populacao1 + area1 + pib1 + pontosturisticos1 + pib_pc1) + (1/dens_pop1);
    superpoder2 = (double)(populacao2 + area2 + pib2 + pontosturisticos2 + pib_pc2) + (1/dens_pop2);
    
    // Impressão Carta 1
    printf("\n\n ---- Carta 1");
    printf("\nEstado: %c", estado1);
    printf("\nCódigo: %s", codigo1);
    printf("\nNome da cidade: %s", cidade1);
    printf("\nPopulação: %lu habitantes", populacao1);
    printf("\nÁrea: %.3f Km²", area1);
    printf("\nPIB: R$%.2f", pib1);
    printf("\nPontos Turísticos: %d", pontosturisticos1);
    printf("\nDensidade Populacional: %.1f h/Km²", dens_pop1);
    printf("\nPIB per Capita: R$%.2f", pib_pc1);
     printf("\nSUPER PODER: %lf", superpoder1);


    // Impressão Carta 2
    printf("\n\n ---- Carta 2");
    printf("\nEstado: %c", estado2);
    printf("\nCódigo: %s", codigo2);
    printf("\nNome da cidade: %s", cidade2);
    printf("\nPopulação: %lu habitantes", populacao2);
    printf("\nÁrea: %.3f km²", area2);
    printf("\nPIB: R$%.2f", pib2);
    printf("\nPontos Turísticos: %d", pontosturisticos2);
    printf("\nDensidade Populacional: %.1f h/Km²", dens_pop2);
    printf("\nPIB per Capita: %.2f", pib_pc2);
    printf("\nSUPER PODER: %lf", superpoder2);

    
    // comparação dos atributos através da estrutura de decisão if else
    printf ("\n\n ---- Comparando os atributos ---------\n");
    
    printf ("\nPOPULAÇÃO");
    printf ("\nCarta 1: %s - População: %lu", cidade1, populacao1);
    printf ("\nCarta 2: %s - População: %lu", cidade2, populacao2);
    if (populacao1 > populacao2) {               // implementação da estrutura de decisão if else
        printf ("\n Resultado: Carta 1 venceu!\n");
    } else if (populacao1 < populacao2){
        printf ("\n Resultado: Carta 2 venceu!\n");
    } else {
        printf ("\n Resultado: As populações são iguais. Não há vencedor para esse atributo.\n");
    }

    
    
    printf ("\nÁREA");
    printf ("\nCarta 1: %s - Área: %.1f", cidade1, area1);
    printf ("\nCarta 2: %s - Área: %.1f", cidade2, area2);
    if (area1 > area2) {  
        printf ("\n Resultado: Carta 1 venceu!\n");
    } else if (area1 < area2){
        printf ("\n Resultado: Carta 2 venceu!\n");
    } else {
        printf ("\n Resultado: Os valores das áreas são iguais. Não há vencedor para esse atributo.\n");
    }

    
   
    printf ("\nPIB");
    printf ("\nCarta 1: %s - PIB: R$%.2f", cidade1, pib1);
    printf ("\nCarta 2: %s - PIB: R$%.2f", cidade2, pib2);
    if (pib1 > pib2) {  
        printf ("\n Resultado: Carta 1 venceu!\n");
    } else if (pib1 < pib2){
        printf ("\n Resultado: Carta 2 venceu!\n");
    } else {
        printf ("\n Resultado: Os valores de PIB são iguais. Não há vencedor para esse atributo.\n");
    }


    printf ("\nPONTOS TURÍSTICOS");
    printf ("\nCarta 1: %s - Pontos Turísticos: %d", cidade1, pontosturisticos1);
    printf ("\nCarta 2: %s - Pontos Turísticos: %d", cidade2, pontosturisticos2);
    if (pontosturisticos1 > pontosturisticos2) {  
        printf ("\n Resultado: Carta 1 venceu!\n");
    } else if (pontosturisticos1 < pontosturisticos2){
        printf ("\n Resultado: Carta 2 venceu!\n");
    } else {
        printf ("\n Resultado: As quantidades de pontos turísticos são iguais. Não há vencedor para esse atributo.\n");
    }

    
    printf ("\nDENSIDADE POPULACIONAL");
    printf ("\nCarta 1: %s - Densidade Populacional: %f", cidade1, dens_pop1);
    printf ("\nCarta 2: %s - Densidade Populacional: %f", cidade2, dens_pop2);
    if (dens_pop1 < dens_pop2) {  
        printf ("\n Resultado: Carta 1 venceu!\n");
    } else if (dens_pop1 > dens_pop2){
        printf ("\n Resultado: Carta 2 venceu!\n");
    } else {
        printf ("\n Resultado: As densidades populacionais são iguais. Não há vencedor para esse atributo.\n");
    }


    printf ("\nPIB PER CAPITA");
    printf ("\nCarta 1: %s - PIB per capita: R$%.2f", cidade1, pib_pc1);
    printf ("\nCarta 2: %s - PIB per capita: R$%.2f", cidade2, pib_pc2);
    if (pib_pc1 > pib_pc2) {  
        printf ("\n Resultado: Carta 1 venceu!\n");
    } else if (pib_pc1 < pib_pc2){
        printf ("\n Resultado: Carta 2 venceu!\n");
    } else {
        printf ("\n Resultado: Os valores de PIB per capita são iguais.\n");
    }


    printf ("\nSUPER PODER");
    printf ("\nCarta 1: %s - Super Poder: R$%f", cidade1, superpoder1);
    printf ("\nCarta 2: %s - Super Poder: R$%f", cidade2, superpoder2);
    if (superpoder1 > superpoder2) {  
        printf ("\n Resultado: Carta 1 venceu!\n");
    } else if (superpoder1 < superpoder2){
        printf ("\n Resultado: Carta 2 venceu!\n");
    } else {
        printf ("\n Resultado: Os valores de PIB são iguais. Não há vencedor para esse atributo.\n");
    }

    return 0;
}