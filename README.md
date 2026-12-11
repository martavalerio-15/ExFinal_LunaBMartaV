# [MEMO]

> Um objeto que reage quando se carrega nos botões respetivos das 4 cores, para que se avançe nos diferentes níveis.

![Fotografia principal do protótipo](prototipo_LunaBMartaV.jpeg)

**Dupla:** [Luna Burgos] · [Marta Valério]\
**Turma:** [TL]\
**Design de Inovação · Exercício Final de Computação Física · ESELx 2026/27**

---

## a) Conceito / Motivação

[MEMO — Jogo de memória interativo

O MEMO é um jogo interativo inspirado no clássico Simon, que desafia a memória, a concentração e a capacidade de reconhecimento de sequências.

O objetivo é observar uma sequência de luzes apresentada pelo objeto e reproduzi-la através dos botões correspondentes. A cada ronda, a sequência aumenta de dificuldade.

Pretende criar uma experiência simples, intuitiva e divertida, que combina interação física com uma componente digital.]

## b) Referências

[1- Simon (jogo eletrónico)

- Referência principal para a mecânica de jogo.
- Utilização de luzes e botões para memorizar e reproduzir sequências.]

[2- Jogo da memória (cartas)]

![Referência visual](simon_referencia.png)

## c) Inputs / Outputs

### Componentes

| Componente                 |   Quantidade | Função no projeto            | Input / Output |     |
| -------------------------- | -----------: | ---------------------------- | -------------- | --- |
| Arduino UNO                |            1 | Microcontrolador (MCU)       | —              |     |
| LED + resistência 220 Ω    |          [4] | [limita a corrente elétrica] | Output         |     |
| Breadboard, fios, cabo USB | [1 ; 12 ; 1] | [ligações e alimentação]     | -              |     |
| Botões                     |          [4] | pressionar                   | input          |     |


## d) MCU + Algoritmo

### Como funciona

1. Gera uma sequência aleatória de cores.
2. Acende os LEDs pela ordem definida.
3. Aguarda que o utilizador pressione os botões.
4. Compara as escolhas com a sequência original.
5. Se estiver correto, aumenta a pontuação e acrescenta uma nova cor à sequência.
6. Se estiver incorreto, termina a ronda ao acender as 4 luzes.

### Código

O código está em [`src/main.cpp`](src/main.cpp) (projeto PlatformIO).


## Registo do protótipo


![Protótipo em uso](prototipo1_LunaBMartaV.jpeg)

**Vídeo:** [link para YouTube / Vimeo, ou ficheiro em `media/https://youtube.com/shorts/PvXEATGgxUY?feature=share`]

## Processo

De início foi complicado desenvolver o projeto. Começamos por usar muitos fios macho macho e os botões eram muito pequenos, mas no produto final conseguimos simplificar e melhorar.


## Uso de IA

Para este trabalho foi utilizado o uso de ChatGPT

---

## Como reproduzir este projeto

1. Clonar o repositório e abri-lo no VSCode com a extensão **PlatformIO** (**PIO Home → Projects → Add Existing**).
2. Montar o circuito segundo o [esquema](#esquema-do-circuito).
3. Ligar o Arduino por USB e fazer **Upload**.
4. Abrir o **Serial Monitor** (9600 baud) para ver os valores lidos.

Guia completo: [Computação Física com Arduino](https://hacktoimprove.com/classes/Recursos/ComputacaoFisicaArduino/)
