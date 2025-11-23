#include <stdio.h>

int main(void) {
    int numero;
    int soma = 0;

    printf("Digite numeros inteiros para somar (digite 0 para encerrar):\n");

    while (1) {
        printf("Numero: ");
        scanf("%d", &numero);

        if (numero == 0) {
            break;
        }

        soma += numero; 
    }

    printf("A soma total dos numeros inseridos e: %d\n", soma);
    return 0;
}