
#include <stdio.h>
#include <stdlib.h>

#define TAM 5

void imprimirTabuleiro(char tab[TAM][TAM]) {
    printf("\n  0 1 2 3 4\n");
    for (int i = 0; i < TAM; i++) {
        printf("%d ", i);
        for (int j = 0; j < TAM; j++) {
            printf("%c ", tab[i][j]);
        }
        printf("\n");
    }
}

int main() {
    char tabuleiro[TAM][TAM];
    int navioLinha = 2, navioColuna = 3;
    int tiroLinha, tiroColuna;
    int tentativas = 0;

    for (int i = 0; i < TAM; i++)
        for (int j = 0; j < TAM; j++)
            tabuleiro[i][j] = '~';

    printf("=== BATALHA NAVAL SIMPLES ===\n");

    while (1) {
        imprimirTabuleiro(tabuleiro);

        printf("\nDigite a linha do tiro (0-4): ");
        scanf("%d", &tiroLinha);

        printf("Digite a coluna do tiro (0-4): ");
        scanf("%d", &tiroColuna);

        tentativas++;

        if (tiroLinha == navioLinha && tiroColuna == navioColuna) {
            tabuleiro[tiroLinha][tiroColuna] = 'X';
            imprimirTabuleiro(tabuleiro);
            printf("\nVOCE ACERTOU O NAVIO EM %d TENTATIVAS!\n", tentativas);
            break;
        } else {
            tabuleiro[tiroLinha][tiroColuna] = 'O';
            printf("\nÁgua! Tente novamente.\n");
        }
    }

    return 0;
}
