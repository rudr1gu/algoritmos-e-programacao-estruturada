# Módulo 2 - Somador de Números em Loop

## Descrição

Este programa permite que o usuário digite uma sequência de números inteiros e calcula a soma total desses números até que o usuário digite 0 para encerrar.

## Funcionalidade

O programa executa as seguintes tarefas:

1. **Leitura em Loop**: Lê números inteiros continuamente do usuário.
2. **Condição de Parada**: Encerra o loop quando o usuário digita 0.
3. **Acúmulo de Soma**: Soma todos os números digitados, excluindo o zero de encerramento.
4. **Exibição do Resultado**: Imprime a soma total dos números inseridos.

## Entrada

- Sequência de números inteiros digitados pelo usuário, terminada por 0.

## Saída

- A soma total de todos os números inseridos antes de digitar 0.

## Compilação e Execução

```bash
gcc moduloDois.c -o moduloDois.exe
.\moduloDois.exe
```

## Conceitos Aplicados

- Loop infinito: `while (1)`
- Operador de igualdade: `==`
- Instrução de controle: `break`
- Operador de atribuição composto: `+=`
- Inicialização de variáveis: `int soma = 0`
