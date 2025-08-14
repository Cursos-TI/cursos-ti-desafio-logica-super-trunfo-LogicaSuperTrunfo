#include <stdio.h>
#include <string.h>
#include <stdlib.h>

//VARIAVES AQUI, P/ACESSA-LAS GLOBALMENTE

//PoPuLacao1&2,PontosTuRismo1&2,OPCao1&2
int iPpl1,iPpl2,iPTr1,iPTr2,iOpc1,iOpc2;

//UnidadeFederacao1&2,CaRTao1&2
char sUF1[3],sUF2[3],sCrt1[5],sCrt2[5];

//CiDaDe1&2,LoCaL1&2
char sCdd1[51],sCdd2[51],sLcl1[55],sLcl2[55];

//AReA1&2,PIB1&2,DenSiDade1&2
float fAra1,fAra2,fPIB1,fPIB2,fDsd1,fDsd2;

//PibPerCapita1&2,SuPeRpoderes1&2,SOMa1&2
float fPPC1,fPPC2,fSpr1,fSpr2,fSom1,fSom2;

//esvAZIA BUFFER TECLADO, EVITANDO PULAR CAMPOS
void esv(){int c;while(c=getchar()!='\n'&&c!=EOF){}}

//MOSTRA O MENU DE iOpcOES, SEM MOSTRAR A iOpc1AO 'n'
void opc(int n){
    printf("\nComparacao de atributos\n");
    printf("-----------------------\n");
    if(n<2){printf("0.Sair\n");
            printf("1.Mostrar cartas\n");}
    if(n!=2)printf("2.Populacao\n");
    if(n!=3)printf("3.Area em km2\n");
    if(n!=4)printf("4.PIB em bilhoes de R$\n");
    if(n!=5)printf("5.Pontos turisticos\n");
    if(n!=6)printf("6.Densidade demografica\n");
    printf("-----------------------\n");
return;
}

//cOmpARA OS VALORES DAS CARTAS
void cmp(char *s,char *s1,float n1,char *s2,float n2){
    printf("\nComparar cartas(atributo %s):\n\n",s);
    printf("Carta1=%s:%.2f\n",s1,n1);
    printf("Carta2=%s:%.2f\n\n",s2,n2);
    if(n1==n2)printf("Resultado:Empate!\n\n");
    else printf("Resultado:Carta%c venceu!\n\n",(n1>n2)?'1':'2');
}

//swiTCH P/ SELECIONAR AS VARIAVEIS P/ A cOmpARACAO ACIMA
void swi(int o){
    switch(o){
        case 2:cmp("Populacao",sLcl1,iPpl1,sLcl2,iPpl2);break;
        case 3:cmp("Area",sLcl1,fAra1,sLcl2,fAra2);break;
        case 4:cmp("PIB em bilhoes de R$",sLcl1,fPIB1,sLcl2,fPIB2);break;
        case 5:cmp("Pontos Turisticos",sLcl1,iPTr1,sLcl2,iPTr2);break;
        case 6:cmp("Densidade em hab./km2",sLcl1,-fDsd1,sLcl2,-fDsd2);break;
        case 7:cmp("Soma",sLcl1,fSom1,sLcl2,fSom2);break;
        default:printf("Opcao invalida. Tente novamente.\n");
    }
}

//swItCH P/ SELECIONAR OS CAMPOS CORRESPONDENTES DAS iOpc1&2
float swt(int o,int i){
    float r;
    switch(o){
        case 2:r=((i==1)?iPpl1:iPpl2);break;
        case 3:r=((i==1)?fAra1:fAra2);break;
        case 4:r=((i==1)?fPIB1:fPIB2);break;
        case 5:r=((i==1)?iPTr1:iPTr2);break;
        case 6:r=((i==1)?fDsd1:fDsd2);break;
        default:r=0;
    }
return r;//RETORNA O CAMPO ESCOLHIDO DO MENU E SUBMENU
}

// Desafio Super Trunfo - Países
// Tema 2 - Comparação das Cartas
// Este código inicial serve como base para o desenvolvimento do sistema de comparação de cartas de cidades. 
// Siga os comentários para implementar cada parte do desafio.

int main() {

    // Definição das variáveis para armazenar as propriedades das cidades
    // Você pode utilizar o código do primeiro desafio

    //DEFINICAO DAS REFERIDAS VARIAVEIS FOI MOVIDA PARA FORA DO main() E FUNCIONOU. AGORA ELAS SAO GLOBAIS.


/*  PARA TESTES +RAPIDOS, REMOVA ESTE COMENTARIO E O ABAIXO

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

FIM DOS COMENTARIOS*/
    
    // Cadastro das Cartas:
    // Implemente a lógica para solicitar ao usuário que insira os dados das cidades
    // utilizando a função scanf para capturar as entradas.
    // utilize o código do primeiro desafio

    // Exemplo:
    // printf("Digite o código da cidade: ");
    // scanf("%s", codigo);
    // 
    // (Repita para cada propriedade)

//*PARA TESTES MAIS RAPIDOS, RETIRE O PRIMEIRO CARACTERE

    printf("\nSigla do Estado1?");//SP\n
    fgets(sUF1,3,stdin);//fgets COM BUFFER CHEIO AS VEZES PULA CAMPO
    esv();//esvAZIA O BUFFER DO TECLADO

    printf("Codigo 01-04 p/Carta1?");
    fgets(sCrt1,5,stdin);//SP01\n
    esv();

    printf("Nome da Cidade1?");
    fgets(sCdd1,51,stdin);//SAO PAULO_________________________________________\n
    sCdd1[strcspn(sCdd1,"\n")]=0;//RETIRA O \N DA sCdd1

    printf("Quantos habitantes?");
    scanf("%lu",&iPpl1);//12300000

    printf("Quantos km2 de Area?");
    scanf("%f",&fAra1);//1521.11

    printf("Valor do PIB em bilhoes?");
    scanf("%f",&fPIB1);//699.28

    printf("Quantos pontos turisticos?");
    scanf("%d",&iPTr1);//50
    esv();// EVITA PULAR PROXIMO CAMPO

    //PERGUNTA:PODERIA TRANSFORMAR AS CARTAS NUM ARRAY?
    //RESPOSTA:PODERIA, MAS NAO APRENDEMOS ISSO AINDA!

    printf("\nSigla do Estado2?");
    fgets(sUF2,3,stdin);//RJ\n
    esv();//IDEM

    printf("Codigo 01-04 p/Carta2?");
    fgets(sCrt2,5,stdin);//RJ02\n
    esv();//IBIDEM

    printf("Nome da Cidade2?");
    fgets(sCdd2,51,stdin);//RIO DE JANEIRO____________________________________\n
    sCdd2[strcspn(sCdd2,"\n")]=0;

    printf("Quantos habitantes?");
    scanf("%lu",&iPpl2);//6000000

    printf("Quantos km2 de Area?");
    scanf("%f",&fAra2);//1200.25

    printf("Valor do PIB em bilhoes?");
    scanf("%f",&fPIB2);//300.50

    printf("Quantos pontos turisticos?");
    scanf("%d",&iPTr2);//30

//*PARA TESTES +RAPIDOS,TROQUE TERCEIRO CARACTERE P/PRIMEIRO

    //CALCULANDO A DENsIdADE = POpUlACAO / ArEa (CARTA 1&2)
    fDsd1=(float)iPpl1/fAra1;fDsd2=(float)iPpl2/fAra2;

    //CONVERTENDO A CENTENA DE PIB EM BILHOES DE REAIS
    //PARA FAZER O CALCULO PPC CORRETAMENTE
    fPIB1*=1000000000;fPIB2*=1000000000;

    //CALCULANDO O Pib Per Capita = PIB / POpUlACAO
    fPPC1=(float)fPIB1/iPpl1;fPPC2=(float)fPIB2/iPpl2;

    //CONVERTENDO DE VOLTA OS BILHOES DE REAIS NA CENTENA
    fPIB1/=1000000000;fPIB2/=1000000000;

    //CALCULANDO SUPERPODER P/CARTAS E CONVERTENDO EM FLOAT
    //=POpUlACAO+ArEa+PIB+PontosTuristicos-DENsIdADE+PibPerCapita
    fSpr1=(float)iPpl1+fAra1+fPIB1+iPTr1-fDsd1+fPPC1;
    fSpr2=(float)iPpl2+fAra2+fPIB2+iPTr2-fDsd2+fPPC2;

    //PREPARANDO STRING LOcAl = "SAO PAULO(SP)"
    sprintf(sLcl1,"%s",sCdd1);
    strncat(sLcl1,"(",1);
    strncat(sLcl1,sUF1,2);
    strncat(sLcl1,")",1);

    //PREPARANDO STRING LOcAl = "RIO DE JANEIRO(RJ)"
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

    //COMPARACAO DAS CARTAS FOI REALIZADA ATRAVES DAS SUB-ROTINAS (FUNCOES) ANTES DA main(). VERIFIQUEM PFV!
    
    // Exibição dos Resultados:
    // Após realizar as comparações, exiba os resultados para o usuário.
    // Certifique-se de que o sistema mostre claramente qual carta venceu e com base em qual atributo.

    // Exemplo:
    // printf("A cidade vencedora é: %s\n", cidadeVencedora);

        iOpc1=iOpc2=-1;//AJUSTANDO AS OPCOES P/FORA DO MENU

    while(iOpc1!=0){//ENQUANTO NAO SELECIONAR iOpc1=0 (SAIR)

        system("cls");//LIMPA A TELA
        opc(iOpc1);//MENU DE iOpcOES1 (COMPLETO)

        printf("Qual opcao1?");
        scanf("%d",&iOpc1);

        switch(iOpc1){
    
            case 0:exit(0);//iOpc1=0: SAI DO PROGRAMA NORMALMENTE

            case 1://iOpcAO1=1:IMPRIME VALORES DAS CARTAS LADO A LADO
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
                iOpc1=-1;//VOLTA A EXIBICAO DAS OPCOES DO MENU COMPLETO
                system("pause");//DA UMA PAUSA, PARA O USUARIO PODER LER TODA A TELA
                continue;//VOLTA AO TOPO (LINHA DO while)
            
            //CASO TENHA ESCOLHIDO UMA OPCAO VALIDA DO PRIMEIRO MENU, DANCE O BREAK...
            case 2:break;case 3:break;case 4:break;case 5:break;case 6:break;
            
            default://SE NAO SOUBE ESCOLHER...ENTAO LEIA A MENSAGEM
                printf("Opcao invalida. Tente novamente.\n");
                system("pause");//PAUSA PARA REFLEXAO NA TELA
                continue;//VOLTE AO TOPO (CASA DO while)
        }
    
        iOpc2=iOpc1;//iOpcAO2 IGUAL iOpcAO1 PARA ENTRAR NO while...
        
        //OU SE iOpcAO2 FOR FORA DA FAIXA=LOOP ETERNO...
        while(iOpc2==iOpc1||iOpc2<2&&iOpc2>7){
            opc(iOpc2);//EXIBE O MENU DE iOpcOES2 (SEM A iOpcAO1, JA ESCOLHIDA)
            printf("Qual opcao2?");
            scanf("%d",&iOpc2);
        }

        fSom1=fSom2=0;//ZERA OS VALORES ARMAZENADOS ANTERIORMENTE NAS fSomA1&2

        //fSomA1=fSomA1+(CAMPO ESCOLHIDO NA OpcAO1 E NA CArtA1)
        fSom1+=swt(iOpc1,1);

        //fSomA2=fSomA2+(CAMPO ESCOLHIDO NA OpcAO1 E NA CArtA2)
        fSom2+=swt(iOpc1,2);

        //fSomA1=fSomA1+(CAMPO ESCOLHIDO NA OpcAO2 E NA CArtA1)
        fSom1+=swt(iOpc2,1);

        //fSomA2=fSomA2+(CAMPO ESCOLHIDO NA OpcAO2 E NA CArtA2)
        fSom2+=swt(iOpc2,2);

        //swiTCH PARA cOmpARAR O CAMPO NAS DUAS CARTAS DA OpcAO1
        swi(iOpc1);

        //swiTCH PARA cOmpARAR O CAMPO NAS DUAS CARTAS DA OpcAO2
        swi(iOpc2);

        //swiTCH PARA cOmpARAR AS SOMAS DOS 2CAMPOS DAS 2CARTAS
        swi(7);

        system("pause");//PAUSA PARA LER OS TRES RESULTADOS ACIMA

        iOpc1=iOpc2=-1;//DEPOIS, EH HORA DE RECOMEÇAR NO 1o. while
	}

    return 0;
}



/* ESCREVO-LHE ESTAS LINHAS ABAIXO COPIADAS DAS TELAS DOS TESTES,
PARA QUE CREIAS QUE O GAROTO DE PROGRAMA PROGRAMOU COM DOR...
E CRENDO,SAIA A TECLAR, COMPUTANDO SE EH I.A. OU SE FOLIE A DEUX!

Comparacao de atributos
-----------------------
0.Sair
1.Mostrar cartas
2.Populacao
3.Area em km2
4.PIB em bilhoes de R$
5.Pontos turisticos
6.Densidade demografica
-----------------------
Qual opcao1?1

Carta1:                                 | Carta2:
-------                                 | -------
Estado:SP                               | Estado:RJ
Codigo:SP01                             | Codigo:RJ02
Cidade:Sao Paulo                        | Cidade:Rio de Janeiro
Populacao:12300000                      | Populacao:6000000
Area:1521.11km2                         | Area:1200.25km2
PIB:R$699.28bilhoes                     | PIB:R$300.50bilhoes
Pontos Turisticos:50                    | Pontos Turisticos:30
Densidade:8086hab./km2                  | Densidade:4998hab./km2
PIB per Capita:R$56852.03               | PIB per Capita:R$50083.33
Superpoder:12351036.00                  | Superpoder:6046615.00

Pressione qualquer tecla para continuar. . .

Comparacao de atributos
-----------------------
0.Sair
1.Mostrar cartas
2.Populacao
3.Area em km2
4.PIB em bilhoes de R$
5.Pontos turisticos
6.Densidade demografica
-----------------------
Qual opcao1?2

Comparacao de atributos
-----------------------
3.Area em km2
4.PIB em bilhoes de R$
5.Pontos turisticos
6.Densidade demografica
-----------------------
Qual opcao2?3

Comparar cartas(atributo Populacao):

Carta1=Sao Paulo(SP):12300000.00
Carta2=Rio de Janeiro(RJ):6000000.00

Resultado:Carta1 venceu!


Comparar cartas(atributo Area):

Carta1=Sao Paulo(SP):1521.11
Carta2=Rio de Janeiro(RJ):1200.25

Resultado:Carta1 venceu!


Comparar cartas(atributo Soma):

Carta1=Sao Paulo(SP):12301521.00
Carta2=Rio de Janeiro(RJ):6001200.00

Resultado:Carta1 venceu!

Pressione qualquer tecla para continuar. . .


Comparacao de atributos
-----------------------
0.Sair
1.Mostrar cartas
2.Populacao
3.Area em km2
4.PIB em bilhoes de R$
5.Pontos turisticos
6.Densidade demografica
-----------------------
Qual opcao1?4

Comparacao de atributos
-----------------------
2.Populacao
3.Area em km2
5.Pontos turisticos
6.Densidade demografica
-----------------------
Qual opcao2?5

Comparar cartas(atributo PIB em bilhoes de R$):

Carta1=Sao Paulo(SP):699.28
Carta2=Rio de Janeiro(RJ):300.50

Resultado:Carta1 venceu!


Comparar cartas(atributo Pontos Turisticos):

Carta1=Sao Paulo(SP):50.00
Carta2=Rio de Janeiro(RJ):30.00

Resultado:Carta1 venceu!


Comparar cartas(atributo Soma):

Carta1=Sao Paulo(SP):749.28
Carta2=Rio de Janeiro(RJ):330.50

Resultado:Carta1 venceu!

Pressione qualquer tecla para continuar. . .


Comparacao de atributos
-----------------------
0.Sair
1.Mostrar cartas
2.Populacao
3.Area em km2
4.PIB em bilhoes de R$
5.Pontos turisticos
6.Densidade demografica
-----------------------
Qual opcao1?6

Comparacao de atributos
-----------------------
2.Populacao
3.Area em km2
4.PIB em bilhoes de R$
5.Pontos turisticos
-----------------------
Qual opcao2?2

Comparar cartas(atributo Densidade em hab./km2):

Carta1=Sao Paulo(SP):-8086.20
Carta2=Rio de Janeiro(RJ):-4998.96

Resultado:Carta2 venceu!


Comparar cartas(atributo Populacao):

Carta1=Sao Paulo(SP):12300000.00
Carta2=Rio de Janeiro(RJ):6000000.00

Resultado:Carta1 venceu!


Comparar cartas(atributo Soma):

Carta1=Sao Paulo(SP):12308086.00
Carta2=Rio de Janeiro(RJ):6004999.00

Resultado:Carta1 venceu!

Pressione qualquer tecla para continuar. . .

Sigla do Estado1?AM
Codigo 01-04 p/Carta1?AM03
Nome da Cidade1?Manaus
Quantos habitantes?2279686
Quantos km2 de Area?11401.092
Valor do PIB em bilhoes?103.281436041
Quantos pontos turisticos?40

Sigla do Estado2?CE
Codigo 01-04 p/Carta2?CE04
Nome da Cidade2?Fortaleza
Quantos habitantes?2428678
Quantos km2 de Area?312.353
Valor do PIB em bilhoes?73.436128432
Quantos pontos turisticos?12

Comparacao de atributos
-----------------------
0.Sair
1.Mostrar cartas
2.Populacao
3.Area em km2
4.PIB em bilhoes de R$
5.Pontos turisticos
6.Densidade demografica
-----------------------
Qual opcao1?1

Carta1:                                 | Carta2:
-------                                 | -------
Estado:AM                               | Estado:CE
Codigo:AM03                             | Codigo:CE04
Cidade:Manaus                           | Cidade:Fortaleza
Populacao:2279686                       | Populacao:2428678
Area:11401.09km2                        | Area:312.35km2
PIB:R$103.28bilhoes                     | PIB:R$73.44bilhoes
Pontos Turisticos:40                    | Pontos Turisticos:12
Densidade:199hab./km2                   | Densidade:7775hab./km2
PIB per Capita:R$45305.11               | PIB per Capita:R$30237.08
Superpoder:2336335.25                   | Superpoder:2451537.25

Pressione qualquer tecla para continuar. . .

Comparacao de atributos
-----------------------
0.Sair
1.Mostrar cartas
2.Populacao
3.Area em km2
4.PIB em bilhoes de R$
5.Pontos turisticos
6.Densidade demografica
-----------------------
Qual opcao1?2

Comparacao de atributos
-----------------------
3.Area em km2
4.PIB em bilhoes de R$
5.Pontos turisticos
6.Densidade demografica
-----------------------
Qual opcao2?3

Comparar cartas(atributo Populacao):

Carta1=Manaus(AM):2279686.00
Carta2=Fortaleza(CE):2428678.00

Resultado:Carta2 venceu!


Comparar cartas(atributo Area):

Carta1=Manaus(AM):11401.09
Carta2=Fortaleza(CE):312.35

Resultado:Carta1 venceu!


Comparar cartas(atributo Soma):

Carta1=Manaus(AM):2291087.00
Carta2=Fortaleza(CE):2428990.25

Resultado:Carta2 venceu!

Pressione qualquer tecla para continuar. . .

Comparacao de atributos
-----------------------
0.Sair
1.Mostrar cartas
2.Populacao
3.Area em km2
4.PIB em bilhoes de R$
5.Pontos turisticos
6.Densidade demografica
-----------------------
Qual opcao1?4

Comparacao de atributos
-----------------------
2.Populacao
3.Area em km2
5.Pontos turisticos
6.Densidade demografica
-----------------------
Qual opcao2?5

Comparar cartas(atributo PIB em bilhoes de R$):

Carta1=Manaus(AM):103.28
Carta2=Fortaleza(CE):73.44

Resultado:Carta1 venceu!


Comparar cartas(atributo Pontos Turisticos):

Carta1=Manaus(AM):40.00
Carta2=Fortaleza(CE):12.00

Resultado:Carta1 venceu!


Comparar cartas(atributo Soma):

Carta1=Manaus(AM):143.28
Carta2=Fortaleza(CE):85.44

Resultado:Carta1 venceu!

Pressione qualquer tecla para continuar. . .

Comparacao de atributos
-----------------------
0.Sair
1.Mostrar cartas
2.Populacao
3.Area em km2
4.PIB em bilhoes de R$
5.Pontos turisticos
6.Densidade demografica
-----------------------
Qual opcao1?6

Comparacao de atributos
-----------------------
2.Populacao
3.Area em km2
4.PIB em bilhoes de R$
5.Pontos turisticos
-----------------------
Qual opcao2?2

Comparar cartas(atributo Densidade em hab./km2):

Carta1=Manaus(AM):-199.95
Carta2=Fortaleza(CE):-7775.43

Resultado:Carta1 venceu!


Comparar cartas(atributo Populacao):

Carta1=Manaus(AM):2279686.00
Carta2=Fortaleza(CE):2428678.00

Resultado:Carta2 venceu!


Comparar cartas(atributo Soma):

Carta1=Manaus(AM):2279886.00
Carta2=Fortaleza(CE):2436453.50

Resultado:Carta2 venceu!

Pressione qualquer tecla para continuar. . .

Process returned 0 (0x0)   execution time : 1115.322 s (~=19min.)
Press any key to continue.

SE AINDA TIVERES DUVIDAS, ORE E PEÇA PERDAO,
PORQUE EXISTE O ARQUIVO COMPILADO super_trunfo.exe

GLORIA A DEUS!*/
