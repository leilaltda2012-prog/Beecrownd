#include <stdio.h>

int print_top(char* nome) {
    printf("%s eh top", nome);
    return 0;
}

int somar(int a, int b) {
    return a + b;
}

int main() {
    print_top("Alice");
    printf("A soma de 5 e 3 é: %d\n", somar(5, 3));
    return 0;
}