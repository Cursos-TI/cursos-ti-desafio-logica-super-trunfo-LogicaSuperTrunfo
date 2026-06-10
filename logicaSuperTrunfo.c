#include <stdio.h>

int main() {
    int op1, op2, op3, op4;
    int resultado1 = 0, resultado2 = 0, resultado3 = 0, resultado4 = 0;
    int vitorias = 0;
    
    // Carta 1 - Brasil
    char pais1[] = "Brasil";
    int pop1 = 214;
    int area1 = 8515;
    int pib1 = 1920;
    int turistico1 = 15;
    float densidade1 = 25.14f;
    
    // Carta 2 - Argentina  
    char pais2[] = "Argentina";
    int pop2 = 45;
    int area2 = 2780;
    int pib2 = 487;
    int turistico2 = 12;
    float densidade2 = 16.32f;
    
    int valor1_p1=0, valor1_p2=0;
    int valor2_p1=0, valor2_p2=0;
    int valor3_p1=0, valor3_p2=0;
    int valor4_p1=0, valor4_p2=0;

    printf("=== SUPER TRUNFO MESTRE - 4 ATRIBUTOS ===\n");
    printf("Pais 1: %s | Pais 2: %s\n\n", pais1, pais2);

    // ATRIBUTO 1
    printf("--- Escolha o PRIMEIRO atributo ---\n");
    printf("1. Populacao\n2. Area\n3. PIB\n4. Pontos Turisticos\n5. Densidade Demografica\nOpcao: ");
    scanf("%d", &op1);

    // ATRIBUTO 2
    printf("\n--- Escolha o SEGUNDO atributo ---\n");
    for(int i = 1; i <= 5; i++) {
        if(i == op1) continue;
        if(i==1) printf("1. Populacao\n");
        if(i==2) printf("2. Area\n");
        if(i==3) printf("3. PIB\n");
        if(i==4) printf("4. Pontos Turisticos\n");
        if(i==5) printf("5. Densidade Demografica\n");
    }
    printf("Opcao: ");
    scanf("%d", &op2);

    // ATRIBUTO 3
    printf("\n--- Escolha o TERCEIRO atributo ---\n");
    for(int i = 1; i <= 5; i++) {
        if(i == op1 || i == op2) continue;
        if(i==1) printf("1. Populacao\n");
        if(i==2) printf("2. Area\n");
        if(i==3) printf("3. PIB\n");
        if(i==4) printf("4. Pontos Turisticos\n");
        if(i==5) printf("5. Densidade Demografica\n");
    }
    printf("Opcao: ");
    scanf("%d", &op3);

    // ATRIBUTO 4
    printf("\n--- Escolha o QUARTO atributo ---\n");
    for(int i = 1; i <= 5; i++) {
        if(i == op1 || i == op2 || i == op3) continue;
        if(i==1) printf("1. Populacao\n");
        if(i==2) printf("2. Area\n");
        if(i==3) printf("3. PIB\n");
        if(i==4) printf("4. Pontos Turisticos\n");
        if(i==5) printf("5. Densidade Demografica\n");
    }
    printf("Opcao: ");
    scanf("%d", &op4);

    // Valida se repetiu
    if(op1==op2 || op1==op3 || op1==op4 || op2==op3 || op2==op4 || op3==op4) {
        printf("\nVoce nao pode repetir atributos!\n");
        return 0;
    }

    printf("\n========== COMPARACAO ==========\n");
    
    // Função pra pegar valor e comparar - Atributo 1
    switch(op1) {
        case 1: valor1_p1=pop1; valor1_p2=pop2; resultado1=pop1>pop2; printf("1. Populacao: %s %d vs %s %d\n", pais1,pop1,pais2,pop2); break;
        case 2: valor1_p1=area1; valor1_p2=area2; resultado1=area1>area2; printf("1. Area: %s %d vs %s %d\n", pais1,area1,pais2,area2); break;
        case 3: valor1_p1=pib1; valor1_p2=pib2; resultado1=pib1>pib2; printf("1. PIB: %s %d vs %s %d\n", pais1,pib1,pais2,pib2); break;
        case 4: valor1_p1=turistico1; valor1_p2=turistico2; resultado1=turistico1>turistico2; printf("1. Pontos Turisticos: %s %d vs %s %d\n", pais1,turistico1,pais2,turistico2); break;
        case 5: valor1_p1=densidade1; valor1_p2=densidade2; resultado1=densidade1<densidade2; printf("1. Densidade: %s %.2f vs %s %.2f\n", pais1,densidade1,pais2,densidade2); break;
    }
    
    // Atributo 2
    switch(op2) {
        case 1: valor2_p1=pop1; valor2_p2=pop2; resultado2=pop1>pop2; printf("2. Populacao: %s %d vs %s %d\n", pais1,pop1,pais2,pop2); break;
        case 2: valor2_p1=area1; valor2_p2=area2; resultado2=area1>area2; printf("2. Area: %s %d vs %s %d\n", pais1,area1,pais2,area2); break;
        case 3: valor2_p1=pib1; valor2_p2=pib2; resultado2=pib1>pib2; printf("2. PIB: %s %d vs %s %d\n", pais1,pib1,pais2,pib2); break;
        case 4: valor2_p1=turistico1; valor2_p2=turistico2; resultado2=turistico1>turistico2; printf("2. Pontos Turisticos: %s %d vs %s %d\n", pais1,turistico1,pais2,turistico2); break;
        case 5: valor2_p1=densidade1; valor2_p2=densidade2; resultado2=densidade1<densidade2; printf("2. Densidade: %s %.2f vs %s %.2f\n", pais1,densidade1,pais2,densidade2); break;
    }
    
    // Atributo 3
    switch(op3) {
        case 1: valor3_p1=pop1; valor3_p2=pop2; resultado3=pop1>pop2; printf("3. Populacao: %s %d vs %s %d\n", pais1,pop1,pais2,pop2); break;
        case 2: valor3_p1=area1; valor3_p2=area2; resultado3=area1>area2; printf("3. Area: %s %d vs %s %d\n", pais1,area1,pais2,area2); break;
        case 3: valor3_p1=pib1; valor3_p2=pib2; resultado3=pib1>pib2; printf("3. PIB: %s %d vs %s %d\n", pais1,pib1,pais2,pib2); break;
        case 4: valor3_p1=turistico1; valor3_p2=turistico2; resultado3=turistico1>turistico2; printf("3. Pontos Turisticos: %s %d vs %s %d\n", pais1,turistico1,pais2,turistico2); break;
        case 5: valor3_p1=densidade1; valor3_p2=densidade2; resultado3=densidade1<densidade2; printf("3. Densidade: %s %.2f vs %s %.2f\n", pais1,densidade1,pais2,densidade2); break;
    }
    
    // Atributo 4
    switch(op4) {
        case 1: valor4_p1=pop1; valor4_p2=pop2; resultado4=pop1>pop2; printf("4. Populacao: %s %d vs %s %d\n", pais1,pop1,pais2,pop2); break;
        case 2: valor4_p1=area1; valor4_p2=area2; resultado4=area1>area2; printf("4. Area: %s %d vs %s %d\n", pais1,area1,pais2,area2); break;
        case 3: valor4_p1=pib1; valor4_p2=pib2; resultado4=pib1>pib2; printf("4. PIB: %s %d vs %s %d\n", pais1,pib1,pais2,pib2); break;
        case 4: valor4_p1=turistico1; valor4_p2=turistico2; resultado4=turistico1>turistico2; printf("4. Pontos Turisticos: %s %d vs %s %d\n", pais1,turistico1,pais2,turistico2); break;
        case 5: valor4_p1=densidade1; valor4_p2=densidade2; resultado4=densidade1<densidade2; printf("4. Densidade: %s %.2f vs %s %.2f\n", pais1,densidade1,pais2,densidade2); break;
    }

    vitorias = resultado1 + resultado2 + resultado3 + resultado4;
    
    printf("\n========== RESULTADO FINAL ==========\n");
    printf("Vitorias do %s: %d de 4\n", pais1, vitorias);
    
    // Regra do Mestre: vence quem ganhar 3 ou mais
    if (vitorias >= 3) {
        printf("VENCEDOR: %s venceu!\n", pais1);
    } else if (vitorias == 2) {
        printf("EMPATE! 2 a 2\n");
    } else {
        printf("VENCEDOR: %s venceu!\n", pais2);
    }
    printf("====================================\n");

    return 0;
}
