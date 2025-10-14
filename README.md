# IPC - Tema 5: Batalha Naval - Posicionamento e Habilidades

Este repositório contém os desafios da disciplina **Introdução à Programação de Computadores (IPC)**, Tema 5, focados na construção das funcionalidades de tabuleiro, posicionamento de navios e implementação de áreas de efeito para habilidades especiais no jogo de Batalha Naval, utilizando estruturas de controle e vetores em **C**.

## Desafios

### 1. Nível Novato

**Objetivo:** Representar o tabuleiro 10x10 e posicionar os primeiros navios (Horizontal e Vertical) utilizando matrizes e loops aninhados simples.

**Funcionalidades:**
* Criar e inicializar uma matriz **10x10** (`0` para Água).
* Posicionar um navio de tamanho fixo (`3`) **horizontalmente** no tabuleiro.
* Posicionar um navio de tamanho fixo (`3`) **verticalmente** no tabuleiro.
* Representar os navios com o valor `3`.
* Implementar validação simplificada de limites e sobreposição.
* Exibir o tabuleiro com os navios posicionados.

**Arquivo:** `batalha_naval_novato.c`

### 2. Nível Aventureiro

**Objetivo:** Aprimorar o posicionamento, adicionando a complexidade de navios na diagonal e garantindo a validação para todas as orientações.

**Funcionalidades:**
* Manter a matriz **10x10** e os navios do nível Novato.
* Adicionar o posicionamento de **dois navios na diagonal**: uma crescente e uma decrescente.
* Estender a lógica de validação de limites e sobreposição para os navios diagonais.
* Posicionar um total de **quatro navios** (1 Horizontal, 1 Vertical, 2 Diagonais).
* Exibir o tabuleiro completo.

**Arquivo:** `batalha_naval_aventureiro.c`

### 3. Nível Mestre

**Objetivo:** Implementar lógica avançada para criar e sobrepor áreas de efeito de habilidades especiais no tabuleiro, utilizando condicionais complexas dentro de loops aninhados.

**Funcionalidades:**
* Manter o tabuleiro 10x10 com navios.
* Criar três matrizes de habilidade (`TAMANHO_HABILIDADE x TAMANHO_HABILIDADE`), representando as áreas de **Cone**, **Cruz** e **Octaedro/Losango**, usando condicionais em loops aninhados.
* As áreas afetadas nas matrizes de habilidade são marcadas com `1`.
* Definir um ponto de origem para cada habilidade no tabuleiro.
* **Sobrepor** as matrizes de habilidade no tabuleiro, centralizando-as no ponto de origem.
* Marcar as áreas afetadas no tabuleiro com um novo valor (`5`).
* A saída final deve exibir o tabuleiro com caracteres distintos para Água (`~`), Navio (`N`) e Habilidade (`X`).

**Arquivo:** `batalha_naval_mestre.c`

## Observações

* Todos os navios têm tamanho fixo de 3 posições.
* A validação de limites do tabuleiro é estritamente observada em todos os níveis.
* O Nível Mestre utiliza a função `abs()` (necessita de `math.h`) para simplificar o cálculo das formas geométricas (Octaedro/Losango).