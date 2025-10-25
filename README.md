# ⚠️ Importante!!!
Você pode escolher qualquer um dos desafios para desenvolver. Sinta-se à vontade para começar pelo desafio que mais lhe interessa.
 
# Super Trunfo - Desafio Nível Mestre

## Como compilar e executar

No terminal bash (Windows), execute:

```bash
gcc -o logicaSuperTrunfo.exe logicaSuperTrunfo.c
./logicaSuperTrunfo.exe
```

## Como jogar

1. Escolha duas cartas diferentes (países) pelo número.
2. Escolha dois atributos diferentes para comparar (População, Área, PIB ou Densidade Demográfica).
	 - O menu do segundo atributo não mostra o atributo já escolhido.
3. O sistema compara cada atributo individualmente (maior vence, exceto densidade: menor vence).
4. Soma os valores dos dois atributos de cada carta e exibe o vencedor pela maior soma.
5. Em caso de empate na soma, exibe "Empate!".

## Exemplo de execução

```
=== Super Trunfo: Comparação Avançada (2 atributos) ===

Cartas disponíveis:
1) Brasil
2) China
3) Estados Unidos
4) Índia

Escolha a primeira carta (1-4): 1
Escolha a segunda carta (1-4), diferente da 1: 2

Escolha o PRIMEIRO atributo para comparar:
1) População (milhões)
2) Área (km2)
3) PIB (US$ bilhões)
4) Densidade Demográfica (hab/km2) - menor vence
Opção: 1

Escolha o SEGUNDO atributo para comparar (diferente do 1):
2) Área (km2)
3) PIB (US$ bilhões)
4) Densidade Demográfica (hab/km2) - menor vence
Opção: 4

=== Resultado da Comparação ===
Cartas: Brasil  X  China

Atributo 1: População (milhões)
	Brasil: 213.30
	China: 1441.00
	-> Resultado: China vence por maior População (milhões)

Atributo 2: Densidade Demográfica (hab/km2)
	Brasil: 25.00
	China: 149.00
	-> Resultado: Brasil vence por menor densidade

Soma dos atributos:
	Brasil: 238.30
	China: 1590.00

Vencedor pela soma: China

(Comparações individuais: China vence por maior População (milhões) | Brasil vence por menor densidade)
```
# Desafio Super Trunfo - Países - Comparação das Cartas

Bem-vindo ao desafio "Super Trunfo - Países"! Neste projeto, você desenvolverá um sistema para comparar cartas baseadas em atributos de cidades. O desafio é dividido em três níveis: Novato, Aventureiro e Mestre. Cada nível adiciona novas funcionalidades e complexidades, permitindo um aprendizado progressivo.

## 🏅 Nível Novato

No nível Novato, você começará implementando a lógica básica de comparação entre cartas utilizando estruturas de decisão `if` e `if-else`.

### 🚩 Objetivos:
- **Cadastro de Cartas:** O sistema permitirá ao usuário cadastrar cartas de cidades, incluindo informações como estado, código da carta, nome da cidade, população, área, PIB e número de pontos turísticos.
- **Comparação de Cartas:** O sistema comparará os atributos de duas cartas e determinará a vencedora com base em uma propriedade específica (população, área, PIB, etc.), escolhida no código.
- **Exibição de Resultados:** Após a comparação, o sistema exibirá qual carta venceu com base na regra: maior valor vence, exceto em densidade populacional, onde o menor valor é o vencedor.

### 📥 Entrada de Dados:
- Os dados das cartas serão inseridos manualmente via terminal.
- O sistema solicitará interativamente as informações de cada carta.

### 📤 Saída de Dados:
- Após o cadastro, as propriedades da cidade serão exibidas de forma organizada.
- O resultado da comparação será mostrado, indicando a carta vencedora.

---

## 🏅 Nível Aventureiro

No nível Aventureiro, você expandirá o sistema para incluir a comparação aninhada e a criação de um menu interativo usando `switch`.

### 🆕 Diferença em relação ao Nível Novato:
- **Menu Interativo:** O usuário poderá escolher diferentes atributos para comparação através de um menu.
- **Comparação Aninhada:** Implementação de lógica de comparação mais complexa, utilizando estruturas aninhadas para tomar decisões baseadas em múltiplos atributos.

### 🚩 Novas Funcionalidades:
- **Cadastro de Cartas:** Similar ao nível Novato, com a adição de comparação de múltiplos atributos.
- **Menu Interativo:** Uso de `switch` para criar um menu que permite ao jogador escolher os atributos a serem comparados.
- **Exibição de Resultados:** O sistema exibirá o resultado da comparação, indicando qual carta venceu e qual atributo foi utilizado.

---

## 🏅 Nível Mestre

No nível Mestre, o desafio se intensifica com a adição de funcionalidades avançadas, como menus dinâmicos e lógica de decisão complexa com operadores ternários.

### 🆕 Diferença em relação ao Nível Aventureiro:
- **Escolha de Dois Atributos:** O usuário poderá escolher dois atributos para comparação entre as cartas.
- **Lógica de Decisão Complexa:** Implementação de estruturas de decisão aninhadas e encadeadas, além do uso de operadores ternários para determinar a carta vencedora.
- **Menus Dinâmicos:** Os menus serão dinâmicos, permitindo uma navegação fluida entre as opções de comparação.

### 🚩 Novas Funcionalidades:
- **Comparação de Dois Atributos:** O sistema comparará dois atributos simultaneamente para determinar a carta vencedora.
- **Lógica Avançada:** Uso de operadores ternários e lógica aninhada para lidar com comparações complexas.
- **Empates:** O sistema será capaz de lidar com empates, exibindo mensagens apropriadas.
- **Exibição de Resultados:** Exibição dos resultados das comparações de forma clara e interativa.

---

## 📋 Requisitos Funcionais Comuns
- **Cadastro de Cartas:** O sistema deve permitir o cadastro de cartas com as informações necessárias.
- **Comparação:** O sistema deve comparar as cartas e determinar a vencedora com base nas regras estabelecidas.
- **Exibição de Resultados:** Os resultados devem ser exibidos de forma clara, indicando a carta vencedora.

## 📌 Requisitos Não Funcionais Comuns
- **Usabilidade:** A interface do usuário deve ser simples e intuitiva.
- **Performance:** O sistema deve executar operações sem atrasos perceptíveis.
- **Manutenibilidade:** O código deve ser bem estruturado e documentado.
- **Confiabilidade:** O sistema deve ser robusto e capaz de lidar com entradas inválidas de forma adequada.

---

Boa sorte no desenvolvimento deste desafio e aproveite para aprender e se divertir enquanto progride pelos níveis!

Equipe de Ensino - MateCheck
