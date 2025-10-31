// xadrez.c
// Desafio: Movimentando as Peças do Xadrez
// Autor: Victor Silva
// Data: 01/11/2025
// Objetivo: Demonstrar o uso das estruturas de repetição em C (for, while e do-while)
// Peças: Torre, Bispo e Rainha

#include <stdio.h>

int main() {
    printf("=== Movimentando as Pecas do Xadrez ===\n\n");

    // ------------------ TORRE ------------------
    printf("Movimentos da TORRE (usando for):\n");
    for (int i = 1; i <= 5; i++) {
        printf("%d) Direita\n", i);
    }

    // ------------------ BISPO ------------------
    printf("\nMovimentos do BISPO (usando while):\n");
    int i = 1;
    while (i <= 5) {
        printf("%d) Diagonal superior direita\n", i);
        i++;
    }

    // ------------------ RAINHA ------------------
    printf("\nMovimentos da RAINHA (usando do-while):\n");
    int j = 1;
    do {
        printf("%d) Esquerda\n", j);
        j++;
    } while (j <= 8);

    printf("\nFim da simulacao de movimentos.\n");
    return 0;
}
