# Módulo 1 - Operações Aritméticas e Validações Lógicas

## Descrição

Este programa solicita ao usuário três números inteiros e realiza operações matemáticas básicas, além de realizar validações usando operadores relacionais e lógicos.

## Funcionalidade

O programa executa as seguintes tarefas:

1. **Operações Aritméticas**: Calcula a soma, subtração, multiplicação e divisão dos três números fornecidos.
2. **Comparações Relacionais**: Verifica se o primeiro número é maior que o segundo e se o segundo é menor que o terceiro.
3. **Verificações Lógicas**: Utiliza operadores lógicos para verificar se o primeiro número é positivo e o segundo é par; se ambas as condições forem verdadeiras, exibe uma mensagem específica.

## Entrada

- Três números inteiros digitados pelo usuário.

## Saída

- Resultados das operações aritméticas (soma, subtração, multiplicação e divisão).
- Mensagens indicando as comparações entre os números.
- Mensagem de validação lógica caso o primeiro número seja positivo e o segundo seja par.
- Mensagem de erro se houver tentativa de divisão por zero.

## Compilação e Execução

```bash
gcc moduloUm.c -o moduloUm.exe
.\moduloUm.exe
```

## Conceitos Aplicados

- Operadores aritméticos: `+`, `-`, `*`, `/`
- Operadores relacionais: `>`, `<`
- Operadores lógicos: `&&`
- Casting de tipos: `(float)`
- Verificação de condições de erro (divisão por zero)
