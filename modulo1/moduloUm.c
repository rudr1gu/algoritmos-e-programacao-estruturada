#include <stdio.h>

int main(void) {
    int num1, num2, num3;
    int soma, subtracao, multiplicacao;
    float divisao;

    printf("Digite o primeiro numero inteiro: ");
    scanf("%d", &num1);
    printf("Digite o segundo numero inteiro: ");
    scanf("%d", &num2);
    printf("Digite o terceiro numero inteiro: ");
    scanf("%d", &num3);

    soma = num1 + num2 + num3;
    subtracao = num1 - num2 - num3;
    multiplicacao = num1 * num2 * num3;
    if (num2 != 0 && num3 != 0) {
        divisao = (float)num1 / num2 / num3;
    } else {
        divisao = 0;
        printf("Divisao por zero nao e permitida.\n");
    }

    printf("Soma: %d\n", soma);
    printf("Subtracao: %d\n", subtracao);
    printf("Multiplicacao: %d\n", multiplicacao);
    if (num2 != 0 && num3 != 0) {
        printf("Divisao: %.2f\n", divisao);
    }

    if (num1 > num2) {
        printf("O primeiro numero (%d) e maior que o segundo numero (%d).\n", num1, num2);
    } else {
        printf("O primeiro numero (%d) nao e maior que o segundo numero (%d).\n", num1, num2);
    }

    if (num2 < num3) {
        printf("O segundo numero (%d) e menor que o terceiro numero (%d).\n", num2, num3);
    } else {
        printf("O segundo numero (%d) nao e menor que o terceiro numero (%d).\n", num2, num3);
    }

    if (num1 > 0 && num2 % 2 == 0) {
        printf("O primeiro numero (%d) e positivo e o segundo numero (%d) e par.\n", num1, num2);
    }
    return 0;
}
