# Calculadora de Salário

## Descrição
Este programa em C calcula o salário bruto, desconto e salário líquido de um funcionário com base no valor da hora trabalhada e no total de horas trabalhadas no mês.

## Funcionalidades

O programa realiza as seguintes operações:

1. **Solicita entrada do usuário:**
   - Valor da hora de trabalho (em R$)
   - Quantidade de horas trabalhadas no mês

2. **Calcula o salário bruto:**
   - Multiplica o valor da hora pelas horas trabalhadas
   - Fórmula: `Salário Bruto = Valor da Hora × Horas Trabalhadas`

3. **Calcula o desconto:**
   - Aplica 9% de desconto sobre o salário bruto
   - Fórmula: `Desconto = Salário Bruto × 0.09`

4. **Calcula o salário líquido:**
   - Subtrai o desconto do salário bruto
   - Fórmula: `Salário Líquido = Salário Bruto - Desconto`

5. **Exibe os resultados:**
   - Valor da hora informado
   - Total de horas trabalhadas
   - Salário bruto
   - Valor do desconto
   - Salário líquido

## Estrutura do Código

### Funções

#### `calcular_salario_bruto(float valorHora, float horasTrabalhadas)`
- **Parâmetros:** valor da hora e horas trabalhadas
- **Retorno:** salário bruto (valor da hora × horas)
- **Descrição:** Calcula o salário bruto multiplicando o valor da hora pelo número de horas trabalhadas

#### `calcular_desconto(float salarioBruto)`
- **Parâmetros:** salário bruto
- **Retorno:** valor do desconto (9% do salário bruto)
- **Descrição:** Calcula 9% de desconto sobre o salário bruto

#### `calcular_salario_liquido(float salarioBruto, float desconto)`
- **Parâmetros:** salário bruto e desconto
- **Retorno:** salário líquido
- **Descrição:** Calcula o salário líquido subtraindo o desconto do salário bruto

### Função Principal (main)
- Declara variáveis para armazenar entrada e resultados
- Solicita dados ao usuário via `scanf()`
- Chama as três funções na sequência correta
- Exibe os resultados formatados com 2 casas decimais

## Como Compilar e Executar

### Pré-requisito
Ter o **GCC** (compilador C) instalado no seu sistema.

### Compilação
```bash
gcc -o main.exe main.c
```

### Execução
```bash
.\main.exe
```

### Compilar e Executar em um Comando
```bash
gcc -o main.exe main.c; .\main.exe
```

## Exemplo de Uso

```
=== Calculadora de Salario ===

Digite o valor da sua hora de trabalho (R$): 25.50
Digite a quantidade de horas trabalhadas no mes: 160

=== Resultado ===
Valor da hora: R$ 25.50
Horas trabalhadas no mes: 160.0
Salario Bruto: R$ 4080.00
Desconto (9%): R$ 367.20
Salario Liquido: R$ 3712.80
```

## Variáveis Utilizadas

| Variável | Tipo | Descrição |
|----------|------|-----------|
| `valorHora` | float | Valor pago por hora trabalhada |
| `horasTrabalhadas` | float | Total de horas trabalhadas no mês |
| `salarioBruto` | float | Salário antes de descontos |
| `desconto` | float | Valor do desconto (9%) |
| `salarioLiquido` | float | Salário após descontos |

## Notas Importantes

- O desconto é fixo em **9%** do salário bruto
- Todos os valores utilizam tipo `float` para permitir casas decimais
- Os valores de saída são formatados com `%.2f` (2 casas decimais) e `%.1f` (1 casa decimal)
- O programa utiliza `scanf()` para entrada e `printf()` para saída

## Autor
Desenvolvido para fins educacionais - Módulo 4

