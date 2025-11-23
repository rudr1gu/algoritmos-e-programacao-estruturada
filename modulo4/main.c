#include<stdio.h>

float calcular_salario_bruto(float valorHora, float horasTrabalhadas) {
    return valorHora * horasTrabalhadas;
}

float calcular_desconto(float salarioBruto) {
    return salarioBruto * 0.09;
}

float calcular_salario_liquido(float salarioBruto, float desconto) {
    return salarioBruto - desconto;
}

int main() {
    float valorHora, horasTrabalhadas;
    float salarioBruto, desconto, salarioLiquido;
    
    printf("=== Calculadora de Salario ===\n\n");

    printf("Digite o valor da sua hora de trabalho (R$): ");
    scanf("%f", &valorHora);

    printf("Digite a quantidade de horas trabalhadas no mes: ");
    scanf("%f", &horasTrabalhadas);

    salarioBruto = calcular_salario_bruto(valorHora, horasTrabalhadas);

    desconto = calcular_desconto(salarioBruto);
    
    salarioLiquido = calcular_salario_liquido(salarioBruto, desconto);
    
    printf("\n=== Resultado ===\n");
    printf("Valor da hora: R$ %.2f\n", valorHora);
    printf("Horas trabalhadas no mes: %.1f\n", horasTrabalhadas);
    printf("Salario Bruto: R$ %.2f\n", salarioBruto);
    printf("Desconto (9%%): R$ %.2f\n", desconto);
    printf("Salario Liquido: R$ %.2f\n", salarioLiquido);
    
    return 0;
}