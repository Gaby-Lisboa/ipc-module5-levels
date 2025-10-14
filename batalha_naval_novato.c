#include <stdio.h>

const int tamanho_tabuleiro = 10;
const int tamanho_navio = 3;
const int agua = 0;
const int navio = 3;

int posicionar_navio(int tabuleiro[10][10], int linha_inicial, int coluna_inicial, int horizontal) {
    int i;
    
    if (horizontal) {
        if (coluna_inicial + tamanho_navio > tamanho_tabuleiro) {
            return 0;
        }
    } else {
        if (linha_inicial + tamanho_navio > tamanho_tabuleiro) {
            return 0;
        }
    }
    
    for (i = 0; i < tamanho_navio; i++) {
        int linha_atual = linha_inicial + (horizontal ? 0 : i);
        int coluna_atual = coluna_inicial + (horizontal ? i : 0);
        
        if (tabuleiro[linha_atual][coluna_atual] == navio) {
            return 0;
        }
    }

    for (i = 0; i < tamanho_navio; i++) {
        if (horizontal) {
            tabuleiro[linha_inicial][coluna_inicial + i] = navio;
        } else {
            tabuleiro[linha_inicial + i][coluna_inicial] = navio;
        }
    }
    
    return 1;
}

void exibir_tabuleiro(int tabuleiro[10][10]) {
    int i, j;
    
    printf("   ");
    for (j = 0; j < tamanho_tabuleiro; j++) {
        printf("%2d ", j);
    }
    printf("\n");
    
    for (i = 0; i < tamanho_tabuleiro; i++) {
        printf("%2d ", i);
        for (j = 0; j < tamanho_tabuleiro; j++) {
            printf("%2d ", tabuleiro[i][j]);
        }
        printf("\n");
    }
}

int main() {
    int tabuleiro[10][10] = {0};

    int n1_linha = 2;
    int n1_coluna = 1;

    int n2_linha = 5;
    int n2_coluna = 6;
    
    printf("--- Batalha Naval Novato ---\n");

    if (posicionar_navio(tabuleiro, n1_linha, n1_coluna, 1)) {
        printf("Navio H posicionado em (%d, %d)\n", n1_linha, n1_coluna);
    } else {
        printf("ERRO: Navio H\n");
    }

    if (posicionar_navio(tabuleiro, n2_linha, n2_coluna, 0)) {
        printf("Navio V posicionado em (%d, %d)\n", n2_linha, n2_coluna);
    } else {
        printf("ERRO: Navio V\n");
    }

    printf("\nTabuleiro (0=Agua, 3=Navio):\n");
    exibir_tabuleiro(tabuleiro);

    return 0;
}