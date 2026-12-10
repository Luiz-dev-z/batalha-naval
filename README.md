# Batalha Naval em C

Jogo de Batalha Naval desenvolvido em linguagem C, com interface interativa em terminal, tabuleiro 10x10 e posicionamento aleatório de navios. O jogador deve localizar e afundar todos os navios utilizando coordenadas de linha e coluna.

## Desenvolvedor

- Luiz Eduardo Alves Feitosa

## Tecnologias utilizadas

- **Linguagem:** C
- **Bibliotecas:** stdio.h, stdlib.h, time.h
- **Ambiente de desenvolvimento:** Dev-C++
- **Ambiente de execução:** Terminal do Windows (CMD)
- **Ferramentas:** Git / GitHub

## Sobre o Projeto

O projeto foi desenvolvido como uma oportunidade de aplicar, na prática, os conceitos de programação estudados na linguagem C.

A proposta foi criar uma versão interativa do clássico jogo Batalha Naval, utilizando matrizes para representar o tabuleiro, estruturas para organizar as informações dos navios e funções para dividir e organizar as operações do jogo.

Durante o desenvolvimento, foram implementadas funcionalidades para geração aleatória dos navios, registro das jogadas, identificação de acertos e erros, controle de partidas e armazenamento de um histórico durante a execução do programa.

## Funcionalidades

### Menu e Interface

- Menu principal com opções para iniciar uma nova partida, consultar o histórico e sair;
- Tabuleiro personalizado de dimensões 10x10;
- Identificação visual das linhas e colunas por coordenadas numeradas;
- Atualização visual do tabuleiro conforme as jogadas;
- Personalização das cores do terminal.

### Mecânica do Jogo

- Posicionamento aleatório de cinco navios de diferentes tamanhos;
- Verificação de espaço disponível no tabuleiro antes de posicionar cada navio;
- Registro de tiros realizados pelo jogador;
- Identificação de acertos, erros e navios afundados;
- Impedimento de tiros repetidos na mesma posição;
- Contagem de tiros e acompanhamento dos navios restantes;
- Possibilidade de desistir da partida;
- Identificação das condições de vitória e encerramento do jogo.

### Histórico de Partidas

- Registro das partidas realizadas durante a execução do programa;
- Identificação do resultado de cada partida (vitória ou desistência);
- Armazenamento do número de tiros realizados;
- Exibição do histórico de partidas pelo menu principal.

### Validações

- Validação de entradas numéricas;
- Verificação dos limites das coordenadas do tabuleiro;
- Validação das opções disponíveis no menu;
- Impedimento de jogadas em posições já selecionadas.

## Conceitos de Programação Aplicados

Durante o desenvolvimento, foram utilizados diferentes recursos da linguagem C:
- Matrizes: representação do tabuleiro e registro das posições dos navios e jogadas;
- Structs: organização das informações dos navios e das partidas;
- Vetores de estruturas: armazenamento da frota de navios e do histórico de partidas;
- Funções: modularização e organização das operações do jogo;
- Ponteiros e passagem de parâmetros: manipulação e compartilhamento dos dados entre funções;
- Estruturas de repetição: utilização de laços para percorrer matrizes, posicionar navios e controlar as partidas;
- Estruturas condicionais: controle das jogadas, identificação de resultados e validação de dados;
- Geração de números aleatórios: utilização de rand() e srand() para posicionamento dos navios;
- Manipulação de caracteres: representação visual dos navios, acertos, erros e elementos do tabuleiro.

## Compatibilidade e Comandos do Terminal

O projeto foi desenvolvido inicialmente no Dev-C++, utilizando recursos específicos do ambiente Windows para personalização e interação com o terminal.

Entre os comandos utilizados estão:
- system("cls"): limpeza da tela do terminal;
- system("color"): alteração das cores de fundo e dos caracteres;
- Caracteres de desenho do terminal: utilização de códigos de caracteres para construir visualmente o tabuleiro e o menu.

Esses recursos foram utilizados para construir uma interface personalizada diretamente no console. Por depender de comandos e características específicas do Windows, a apresentação visual pode variar em outros terminais e sistemas operacionais.

##  Como Executar
Como executar

### Pré-requisitos

- Compilador C, como o GCC;
- Terminal do Windows (CMD, PowerShell ou terminal integrado do VS Code).

### 1. Clonar o repositório

- git clone URL_DO_REPOSITORIO

### 2. Acessar a pasta do projeto

- cd NOME_DO_REPOSITORIO

### 3. Compilar o programa

```bash
gcc batalha_naval.c -o batalha_naval.exe
```

### 4. Executar o programa

```bash
gcc ./batalha_naval.exe
```

## Aprendizados
O desenvolvimento deste projeto proporcionou a oportunidade de aprofundar conhecimentos em linguagem C, especialmente na utilização de matrizes, estruturas, funções, vetores e geração de números aleatórios.

Também permitiu trabalhar com modularização do código, validação de entradas, organização de dados, controle de fluxo e identificação e correção de erros.

Além da lógica de programação, o projeto possibilitou explorar a construção de interfaces em terminal, utilizando caracteres gráficos e comandos específicos do sistema operacional.

O desenvolvimento foi realizado de forma gradual, permitindo aplicar os conceitos estudados e transformar uma proposta inicial em um jogo funcional.