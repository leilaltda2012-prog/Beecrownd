#include <stdio.h>

int print_top(char* nome) {
    printf("%s eh top", nome);
    return 0;
}

int main() {
    print_top("Alice");
    return 0; 
}