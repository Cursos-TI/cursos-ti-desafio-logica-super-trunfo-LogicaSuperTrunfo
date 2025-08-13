#include <stdio.h>
#include <string.h>
#include <stdlib.h>

void esv(){int c;while(c=getchar()!='\n'&&c!=EOF){}}

void cmp(char *s,char *s1,float n1,char *s2,float n2){
    printf("\nComparar cartas(atributo %s):\n\n",s);
    printf("Carta1=%s:%.2f\n",s1,n1);
    printf("Carta2=%s:%.2f\n\n",s2,n2);
    if(n1==n2)printf("Resultado:Empate!\n\n");
    else printf("Resultado:Carta%c venceu!\n\n",(n1>n2)?'1':'2');

// Desafio Super Trunfo - Países
// Tema 2 - Comparação das Cartas
// Este código inicial serve como base para o desenvolvimento do sistema de comparação de cartas de cidades. 
// Siga os comentários para implementar cada parte do desafio.

int main() {
    int iPpl1,iPpl2,iPTr1,iPTr2,iOpc=-1;
    char sUF1[3],sUF2[3],sCrt1[5],sCrt2[5],sCdd1[51],sCdd2[51],sLcl1[55],sLcl2[55];
    float fAra1,fAra2,fPIB1,fPIB2,fDsd1,fDsd2,fPPC1,fPPC2,fSpr1,fSpr2;
    // Definição das variáveis para armazenar as propriedades das cidades
    // Você pode utilizar o código do primeiro desafio
/*
    snprintf(sUF1,3,"%s","SP");
    snprintf(sCrt1,5,"%s","SP01");
    snprintf(sCdd1,51,"%s","Sao Paulo");
    iPpl1=12300000;
    fAra1=1521.11;
    fPIB1=699.28;
    iPTr1=50;

    snprintf(sUF2,3,"%s","RJ");
    snprintf(sCrt2,5,"%s","RJ02");
    snprintf(sCdd2,51,"%s","Rio de Janeiro");
    iPpl2=6000000;
    fAra2=1200.25;
    fPIB2=300.50;
    iPTr2=30;
*/
    // Cadastro das Cartas:
    // Implemente a lógica para solicitar ao usuário que insira os dados das cidades
    // utilizando a função scanf para capturar as entradas.
    // utilize o código do primeiro desafio

    // Exemplo:
    // printf("Digite o código da cidade: ");
    // scanf("%s", codigo);
    // 
    // (Repita para cada propriedade)

    printf("\nSigla do Estado1?");
    fgets(sUF1,3,stdin);
    esv();

    printf("Codigo 01-04 p/Carta1?");
    fgets(sCrt1,5,stdin);
    esv();

    printf("Nome da Cidade1?");
    fgets(sCdd1,51,stdin);
    sCdd1[strcspn(sCdd1,"\n")]=0;

    printf("Quantos habitantes?");
    scanf("%lu",&iPpl1);

    printf("Quantos km2 de Area?");
    scanf("%f",&fAra1);

    printf("Valor do PIB em bilhoes?");
    scanf("%f",&fPIB1);

    printf("Quantos pontos turisticos?");
    scanf("%d",&iPTr1);

    esv();

    printf("\nSigla do Estado2?");
    fgets(sUF2,3,stdin);
    esv();

    printf("Codigo 01-04 p/Carta2?");
    fgets(sCrt2,5,stdin);
    esv();

    printf("Nome da Cidade2?");
    fgets(sCdd2,51,stdin);
    sCdd2[strcspn(sCdd2,"\n")]=0;

    printf("Quantos habitantes?");
    scanf("%lu",&iPpl2);

    printf("Quantos km2 de Area?");
    scanf("%f",&fAra2);

    printf("Valor do PIB em bilhoes?");
    scanf("%f",&fPIB2);

    printf("Quantos pontos turisticos?");
    scanf("%d",&iPTr2);

    fDsd1=(float)iPpl1/fAra1;fDsd2=(float)iPpl2/fAra2;
    fPIB1*=1000000000;fPIB2*=1000000000;
    fPPC1=(float)fPIB1/iPpl1;fPPC2=(float)fPIB2/iPpl2;
    fPIB1/=1000000000;fPIB2/=1000000000;
    fSpr1=(float)iPpl1+fAra1+fPIB1+iPTr1-fDsd1+fPPC1;
    fSpr2=(float)iPpl2+fAra2+fPIB2+iPTr2-fDsd2+fPPC2;

    sprintf(sLcl1,"%s",sCdd1);
    strncat(sLcl1,"(",1);
    strncat(sLcl1,sUF1,2);
    strncat(sLcl1,")",1);

    sprintf(sLcl2,"%s",sCdd2);
    strncat(sLcl2,"(",1);
    strncat(sLcl2,sUF2,2);
    strncat(sLcl2,")",1);
   
    // Comparação de Cartas:
    // Desenvolva a lógica de comparação entre duas cartas.
    // Utilize estruturas de decisão como if, if-else para comparar atributos como população, área, PIB, etc.

    // Exemplo:
    // if (populacaoA > populacaoB) {
    //     printf("Cidade 1 tem maior população.\n");
    // } else {
    //     printf("Cidade 2 tem maior população.\n");
    // }

    // Exibição dos Resultados:
    // Após realizar as comparações, exiba os resultados para o usuário.
    // Certifique-se de que o sistema mostre claramente qual carta venceu e com base em qual atributo.

    // Exemplo:
    // printf("A cidade vencedora é: %s\n", cidadeVencedora);

    while(iOpc!=0){

        system("cls");

        printf("\nComparacao de atributos\n");
        printf("-----------------------\n");
        printf("1.Mostrar cartas\n");
        printf("2.Populacao\n");
        printf("3.Area em km2\n");
        printf("4.PIB em bilhoes de R$\n");
        printf("5.Pontos turisticos\n");
        printf("6.Densidade demografica\n");
        printf("0.Sair\n");
        printf("-----------------------\n");
        printf("Qual opcao?");
        scanf("%d",&iOpc);

        switch(iOpc){

            case 0:
                printf("\nSaindo do jogo...\n");
                break;

            case 1:
                printf("\nCarta1:\t\t\t\t\t| Carta2:\n");
                printf("-------\t\t\t\t\t| -------\n");
                printf("Estado:%s\t\t\t\t| Estado:%s\n",sUF1,sUF2);
                printf("Codigo:%s\t\t\t\t| Codigo:%s\n",sCrt1,sCrt2);
                printf("Cidade:%s\t\t\t| Cidade:%s\n",sCdd1,sCdd2);
                printf("Populacao:%d\t\t\t| Populacao:%d\n",iPpl1,iPpl2);
                printf("Area:%.2fkm2\t\t\t\t| Area:%.2fkm2\n",fAra1,fAra2);
                printf("PIB:R$%.2fbilhoes\t\t\t| PIB:R$%.2fbilhoes\n",fPIB1,fPIB2);
                printf("Pontos Turisticos:%d\t\t\t| Pontos Turisticos:%d\n",iPTr1,iPTr2);
                printf("Densidade:%dhab./km2\t\t\t| Densidade:%dhab./km2\n",(int)fDsd1,(int)fDsd2);
                printf("PIB per Capita:R$%.2f\t\t| PIB per Capita:R$%.2f\n",fPPC1,fPPC2);
                printf("Superpoder:%.2f\t\t\t| Superpoder:%.2f\n\n",fSpr1,fSpr2);
                break;

            case 2:
                cmp("Populacao",sLcl1,iPpl1,sLcl2,iPpl2);
                break;

            case 3:
                cmp("Area",sLcl1,fAra1,sLcl2,fAra2);
                break;

            case 4:
                cmp("PIB em bilhoes de R$",sLcl1,fPIB1,sLcl2,fPIB2);
                break;

            case 5:
                cmp("Pontos Turisticos",sLcl1,iPTr1,sLcl2,iPTr2);
                break;

            case 6:
                printf("\nComparar cartas(atributo Densidade em hab./km2):\n\n");
                printf("Carta1=%s:%d\n",sLcl1,(int)fDsd1);
                printf("Carta2=%s:%d\n\n",sLcl2,(int)fDsd2);
                if(fDsd1==fDsd2)printf("Resultado:Empate!\n\n");
                else printf("Resultado:Carta%c venceu!\n\n",(fDsd1<fDsd2)?'1':'2');
                break;

            default:
                printf("Opcao invalida. Tente novamente.\n");
        }
        system("pause");
	}
    return 0;
}
