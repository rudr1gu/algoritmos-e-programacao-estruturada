#include <stdio.h>
#include <locale.h>
// Exemplos de tipos de variáveis em C

// Tipos inteiros
signed char sc = -1;
unsigned char uc = 255;
short s = -32000;
unsigned short us = 65000;
int i = 42;
unsigned int ui = 42u;
long l = 100000L;
unsigned long ul = 100000UL;
long long ll = 900000000000LL;
unsigned long long ull = 900000000000ULL;

// Tipos de ponto flutuante
float f = 3.14f;
double d = 2.718281828;
long double ld = 1.6180339887L;

// Caracteres e strings
char ch = 'A';
char nome[] = "Olá";

// Booleano (usar <stdbool.h> para bool)
_Bool ativo = 1;

// Ponteiros
int *p_int = NULL;
char *p_str = NULL;
void *p_void = NULL;

// Estrutura, união e enumeração
typedef struct {
    char nome_pessoa[50];
    int idade;
} Pessoa;

union Numero {
    int inteiro;
    float real;
};

enum Cor { VERMELHO, VERDE, AZUL };

int main(void) {
    setlocale(LC_ALL, "Portuguese");
    printf("Olá, mundo!\n");
    return 0;
}