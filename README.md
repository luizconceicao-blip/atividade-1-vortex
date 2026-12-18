# Atividade Prática – Variáveis e Tipos de Dados em C

## Repositório

https://github.com/luizconceicao-blip/atividade-1-vortex

## Descrição

Programa em C que realiza o cadastro de uma pessoa, armazenando nome, idade,
altura, peso e inicial do sobrenome em variáveis de tipos adequados (`char[]`,
`int`, `float`, `double` e `char`).

A partir dos dados informados, o programa calcula:

- O **ano aproximado de nascimento**, considerando o ano atual como 2026
  (`ano_nascimento = 2026 - idade`);
- O **Índice de Massa Corporal (IMC)**, usando a fórmula
  `IMC = peso / (altura * altura)`.

Ao final, exibe um relatório organizado no terminal com todos os dados
cadastrados e os resultados dos cálculos.

## Compilação

No diretório onde está o arquivo `main.c`, execute:

```bash
gcc -Wall -Wextra -std=c11 main.c -o atividade