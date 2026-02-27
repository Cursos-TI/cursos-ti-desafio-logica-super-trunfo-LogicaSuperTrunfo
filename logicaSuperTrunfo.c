#include <stdio.h>

int main () {
char estado1[20];
char codigo1[20];
char cidade1[20];
unsigned long int populacao1;
float area1;
float PIB1;
int turisticos1;

char estado2[20];
char codigo2[20];
char cidade2[20];
unsigned long int populacao2;
float area2;
float PIB2;
int turisticos2;

float densidade_populacional1;
float densidade_populacional2;
float densidade_invertida1;
float densidade_invertida2;
float PIB_per_capita1;
float PIB_per_capita2;
float SuperPoder1;
float SuperPoder2;

int opcao1, opcao2;
float resultado1, resultado2;
float valor1_carta1, valor1_carta2, valor2_carta1, valor2_carta2;




// Logo acima possui as variáveis usadas no código, para o cadastramento das cartas.

printf ("___________________\n");
printf ("CADASTRO DA CARTA 1\n");
printf ("___________________\n");

printf ("1. Estado: \n"); // Cadastramento da primeira carta.
  scanf ("%s", &estado1);

printf ("2. Código da carta: \n");
  scanf ("%s", &codigo1);

printf ("3. Cidade: \n");
  scanf ("%s", &cidade1);

printf ("4. População: \n");
  scanf ("%ld", &populacao1);

printf ("5. Área: \n");
  scanf ("%f", &area1);

printf ("6. PIB: \n");
  scanf ("%f", &PIB1);

printf ("7. Pontos turísticos: \n");
  scanf ("%d", &turisticos1);

  densidade_populacional1 = populacao1 / area1;

  PIB_per_capita1 = PIB1 / populacao1;

printf ("___________________\n");
printf ("CADASTRO DA CARTA 2\n");
printf ("___________________\n");

printf ("1. Estado: \n"); // Cadastramento da segunda carta.
  scanf ("%s", &estado2);

printf ("2. Código da carta \n");
  scanf ("%s", &codigo2);

printf ("3. Cidade: \n");
  scanf ("%s", &cidade2);

printf ("4. População: \n");
  scanf ("%ld", &populacao2);

printf ("5. Área: \n");
  scanf ("%f", &area2);

printf ("6. PIB: \n");
  scanf ("%f", &PIB2);

printf ("7. Pontos turísticos: \n");
  scanf ("%d", &turisticos2);

  densidade_populacional2 = populacao2 / area2;
  PIB_per_capita2 = PIB2 / populacao2;

  densidade_invertida1 = 1.0/ densidade_populacional1; // Transforma a densidade populacional em densidade invertida.
  densidade_invertida2 = 1.0/ densidade_populacional2;
  
  SuperPoder1 = populacao1 + area1 + PIB1 + turisticos1 + densidade_invertida1 + PIB_per_capita1;
  SuperPoder2 = populacao2 + area2 + PIB2 + turisticos2 + densidade_invertida2 + PIB_per_capita2;

printf ("________\n");
printf ("CARTA 1\n");
printf ("________\n");

printf ("1. Estado é: %s\n", estado1); // Impressão dos dados das cartas digitadas pelo usuário
printf ("2. Código da carta é: %s\n", codigo1);
printf ("3. Nome da cidade: %s\n", cidade1);
printf ("4. População é de: %d\n", populacao1);
printf ("5. Área em km²: %.2f\n", area1);
printf ("6. PIB: %.2f\n", PIB1);
printf ("7. Número de pontos turísticos: %d\n", turisticos1);
printf ("8. Densidade populacional é: %.2f\n", densidade_populacional1);
printf ("9. PIB  per capita é: %.2f\n", PIB_per_capita1);
printf ("10. Super Poder: %.2f\n", SuperPoder1);
printf ("11. Densidade populacional invertida é: %f\n", densidade_invertida1);

printf ("________\n");
printf ("CARTA 2\n");
printf ("________\n");

printf ("1. Estado é: %s\n", estado2);
printf ("2. Código da carta é: %s\n ", codigo2);
printf ("3. Nome da cidade é: %s\n ", cidade2);
printf ("4. População: %d\n", populacao2);
printf ("5. Área em km²: %2.f\n", area2);
printf ("6. PIB: %.2f\n", PIB2);
printf ("7. Número de pontos turísticos: %d\n", turisticos2);
printf ("8. Densidade populacional é: %.2f\n", densidade_populacional2);
printf ("9. PIB  per capita é: %.2f\n", PIB_per_capita2);
printf ("10. Super Poder: %.2f\n", SuperPoder2);
printf ("11. Densidade populacional invertida é: %f\n", densidade_invertida2);

printf ("--------------------------\n");
printf ("*** Bem-vindo ao Jogo! ***\n");
printf ("--------------------------\n");
printf ("Escolha o Primeiro Atributo.\n");
printf ("1. População\n");
printf ("2. Área\n");
printf ("3. PIB\n");
printf ("4. Pontos turísticos\n");
printf ("5. Densidade demográfica\n");
printf ("Escolha: ");
scanf ("%d", &opcao1);

switch (opcao1)
{
case 1:
  printf ("*** Atributo escolhido: População ***\n");
  printf ("-------------------------------------\n");
break;

  case 2:
  printf ("*** Atributo escolhido: Área ***\n");
  printf ("--------------------------------\n");
break;

case 3:
  printf ("*** Atributo escolhido: PIB ***\n");
  printf ("-------------------------------\n");
break;

case 4: 
  printf ("*** Atributo escolhido: Pontos Turísticos ***\n");
  printf ("---------------------------------------------\n");  
break;
  case 5:
  printf ("*** Atributo escolhido: Densidade Demográfica ***\n");
  printf ("-------------------------------------------------\n");  
break;

default:
printf ("Opção Inválida!\n");
return 0;
  break;
} 

switch (opcao1)
{
case 1:
valor1_carta1 = populacao1;
valor1_carta2 = populacao2;
break;

case 2: 
valor1_carta1 = area1;
valor1_carta2 = area2;
break;

case 3:
valor1_carta1 = PIB1;
valor1_carta2 = PIB2;
break;

case 4:
valor1_carta1 = turisticos1;
valor1_carta2 = turisticos2;
break;

case 5:
valor1_carta1 = densidade_invertida1;
valor1_carta2 = densidade_invertida2;
break;
}


printf ("Escolha o Segundo Atributo.\n");
printf ("1. População\n");
printf ("2. Área\n");
printf ("3. PIB\n");
printf ("4. Pontos turísticos\n");
printf ("5. Densidade demográfica\n");
printf ("Escolha: ");
scanf ("%d", &opcao2);

if (opcao1 == opcao2)
{
printf ("Não pode escolher o mesmo Atributo!\n");
return 0;
}


switch (opcao2)
{
case 1:
  printf ("-------------------------------------\n");
  printf ("*** Atributo escolhido: População ***\n");
break;

case 2:
  printf ("--------------------------------\n");
  printf ("*** Atributo escolhido: Área ***\n");
break;

case 3:
  printf ("-------------------------------\n");
  printf ("*** Atributo escolhido: PIB ***\n");
break;

case 4: 
  printf ("---------------------------------------------\n");
  printf ("*** Atributo escolhido: Pontos Turísticos ***\n");
break;

  case 5:
  printf ("-------------------------------------------------\n");
  printf ("*** Atributo escolhido: Densidade Demográfica ***\n");
break;

default:
printf ("Opção Inválida!\n");
return 0;
break;
}
  switch (opcao2)
{
case 1:
valor2_carta1 = populacao1;
valor2_carta2 = populacao2;
break;

case 2: 
valor2_carta1 = area1;
valor2_carta2 = area2;
break;

case 3:
valor2_carta1 = PIB1;
valor2_carta2 = PIB2;
break;

case 4:
valor2_carta1 = turisticos1;
valor2_carta2 = turisticos2;
break;

case 5:
valor2_carta1 = densidade_invertida1;
valor2_carta2 = densidade_invertida2;
break;
}

resultado1 = valor1_carta1 + valor2_carta1;
resultado2 = valor1_carta2 + valor2_carta2;




  if (resultado1 > resultado2 ? 1 : 0) {
    printf ("Nome do País da Carta 1: %s\n", estado1);
    printf ("Nome do País da Carta 2: %s\n", estado2);
    printf ("Valor do primeiro atributo da carta 1: %.2f - Valor do segundo atributo da carta 1: %.2f\n", valor1_carta1, valor2_carta1);
    printf ("Valor do primeiro atributo da carta 2: %.2f - Valor do segundo atributo da carta 2: %.2f\n",valor1_carta2, valor2_carta2 );
    printf ("Resultado: %.2f\n", resultado1);
    printf ("Resultado: %.2f\n", resultado2);
    printf ("Parabéns, você venceu!\n");
  } else if (resultado1 < resultado2 ? 1 : 0) {
    printf ("Nome do País da Carta 1: %s\n", estado1);
    printf ("Nome do País da Carta 2: %s\n", estado2);
    printf ("Valor do primeiro atributo da carta 1: %.2f - Valor do segundo atributo da carta 1: %.2f\n", valor1_carta1, valor2_carta1);
    printf ("Valor do primeiro atributo da carta 2: %.2f - Valor do segundo atributo da carta 2: %.2f\n",valor1_carta2, valor2_carta2 );
    printf ("Resultado: %.2f\n", resultado1);
    printf ("Resultado: %.2f\n", resultado2);
    printf ("Sinto muito, você perdeu!\n");
  } else {
    printf ("Nome do País da Carta 1: %s\n", estado1);
    printf ("Nome do País da Carta 2: %s\n", estado2);
    printf ("Valor do primeiro atributo da carta 1: %.2f - Valor do segundo atributo da carta 1: %.2f\n", valor1_carta1, valor2_carta1);
    printf ("Valor do primeiro atributo da carta 2: %.2f - Valor do segundo atributo da carta 2: %.2f\n",valor1_carta2, valor2_carta2 );
    printf ("Resultado: %.2f\n", resultado1);
    printf ("Resultado: %.2f\n", resultado2);
    printf ("Jogo Empatado!\n");
  }

   return 0;
}