#include <stdio.h>

int main() {
    
    //variáveis para os dados da primeira carta

    char pais1[20];
    unsigned long int populacao1;
    float area1;
    float pib1;
    int turisticos1;
    float densidade1;
    
    //variáveis para os dados da segunda carta

    char pais2[20];
    unsigned long int populacao2;
    float area2;
    float pib2;
    int turisticos2;
    float densidade2;

    //variáveis para a comparação dos valores entre as duas cartas

    int populacao;
    int area;
    int pib;
    int turisticos;
    int densidade;
    
    //variavel declarada para a escolha do atributo para comparação
    
    int opcao;
    
    printf("---Cadastre a primeira carta---\n");

    // início do cadastro da primeira carta

    printf("Digite um país:\n");
    scanf("%s", pais1);
    
    printf("Digite a população do país:\n");
    scanf("%lu", &populacao1);
    
    printf("Digite a área do país:\n");
    scanf("%f", &area1);
    
    printf("Digite o PIB do país:\n");
    scanf("%f", &pib1);
    
    printf("Digite o número de pontos turísticos do país:\n");
    scanf("%d", &turisticos1);
    
    printf("--------------------------\n");
    printf("Primeira carta cadastrada.\n");
    printf("--------------------------\n");

    // fim do cadastro da primeira carta

    // início do cadastro da segunda carta
    
    printf("---Cadastre a segunda carta---\n");
    
    printf("Digite um país:\n");
    scanf("%s", pais2);
    
    printf("Digite a população do país:\n");
    scanf("%lu", &populacao2);
    
    printf("Digite a área do país:\n");
    scanf("%f", &area2);
    
    printf("Digite o PIB do país:\n");
    scanf("%f", &pib2);
    
    printf("Digite o número de pontos turísticos do país:\n");
    scanf("%d", &turisticos2);

    // cálculo das densidades populacionais dos paises

    densidade1 = populacao1 / area1; 
    densidade2 = populacao2 / area2;

    //criação do menu interativo para a escolha do atributo desejado

    printf("Escolha um atributo:\n");
    printf("1 - População\n");
    printf("2 - Área\n");
    printf("3 - PIB\n");
    printf("4 - Pontos turísticos\n");
    printf("5 - Densidade demográfica\n");
    
    scanf("%d", &opcao); // leitura da opção escolhida pelo usuário

    /* Lógica para comparação dos valores dos atributos, 
       para a escolha da carta vencedora. Contém um caso
       de comparativo para cada atributo escolhido, exibindo
       no final apenas o resultado da comparação do atributo
       selecionado.
    */
    
    switch(opcao) {
        case 1:
            if (populacao1 > populacao2) {
                printf("A carta 1 (%s) venceu!\n", pais1);
            }
            else if (populacao1 < populacao2) {
                printf("A carta 2 (%s) venceu!\n", pais2);
            }
            else {
                printf("Empate!");
            }
            break;
        case 2:
            if (area1 > area2) {
                printf("A carta 1 (%s) venceu!\n", pais1);
            }
            else if (area1 < area2) {
                printf("A carta 2 (%s) venceu!\n", pais2);
            }
            else {
                printf("Empate!");
            }
            break;
        case 3:
            if (pib1 > pib2) {
                printf("A carta 1 (%s) venceu!\n", pais1);
            }
            else if (pib1 < pib2) {
                printf("A carta 2 (%s) venceu!\n", pais2);
            }
            else {
                printf("Empate!");
            }
            break;
        case 4:
            if (turisticos1 > turisticos2) {
                printf("A carta 1 (%s) venceu!\n", pais1);
            }
            else if (turisticos1 < turisticos2) {
                printf("A carta 2 (%s) venceu!\n", pais2);
            }
            else {
                printf("Empate!");
            }
            break;
        case 5:
            if (densidade1 > densidade2) {
                printf("A carta 1 (%s) venceu!\n", pais1);
            }
            else if (densidade1 < densidade2) {
                printf("A carta 2 (%s) venceu!\n", pais2);
            }
            else {
                printf("Empate!");
            }
            break;
        }


return 0;

}
