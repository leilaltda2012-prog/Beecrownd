#include <stdio.h>

int print_top(char* nome) {
    printf("%s eh top", nome);
    return 0;
}

int somar(int a, int b) {
    return a + b;
}

int pinto(){}

int subtrair(int a, int b) {
    return a - b;
}
int multiplicar(int a, int b) {
    return a * b;
}
int dividir(int a, int b) {
    return a / b;
}
int main() {
    print_top("Alice");
    printf("A soma de 5 e 3 é: %d\n", somar(5, 3));
    printf("A subtração de 5 e 3 é: %d\n", subtrair(5, 3));
    printf("A multiplicação de 5 e 3 é: %d\n", multiplicar(5, 3));
    printf("A divisão de 5 e 3 é: %d\n", dividir(5, 3));
    return 0;
}