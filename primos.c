#include <stdio.h>

#define TAM 9

// Função para verificar se um número é primo
int eh_primo(int num) {
    if(num <= 1) return 0;  // Números <= 1 não são primos
    
    for(int i = 2; i * i <= num; i++) {
        if(num % i == 0) {
            return 0;  // Não é primo
        }
    }
    return 1;  // É primo
}

int main() {
    int numeros[TAM];
    char buffer[20];
    int i;
    int encontrou_primo = 0;  // Flag para verificar se encontrou algum primo

    printf("Digite %d números:\n", TAM);
    
    // Lê os números
    for(i = 0; i < TAM; i++) {
        printf("Número %d: ", i + 1);
        fgets(buffer, 20, stdin);
        sscanf(buffer, "%d", &numeros[i]);
    }

    // Mostra APENAS os números primos com suas posições
    printf("\n=== NÚMEROS PRIMOS ENCONTRADOS ===\n");
    for(i = 0; i < TAM; i++) {
        if(eh_primo(numeros[i])) {
            printf("Posição [%d] = %d (PRIMO)\n", i, numeros[i]);
            encontrou_primo = 1;
        }
    }

    // Se não encontrou nenhum primo
    if(!encontrou_primo) {
        printf("Nenhum número primo foi encontrado!\n");
    }

    return 0;
}