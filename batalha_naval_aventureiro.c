#include <stdio.h>

const int tamanho_tabuleiro = 10;
const int tamanho_navio = 3;
const int agua = 0;
const int navio = 3;

int posicionar_navio(int tabuleiro[10][10], int l, int c, int tipo) {
    int i;
    
    if (l < 0 || c < 0 || l >= tamanho_tabuleiro || c >= tamanho_tabuleiro) return 0;

    for (i = 0; i < tamanho_navio; i++) {
        int linha = l;
        int coluna = c;

        if (tipo == 0) linha = l + i;         
        else if (tipo == 1) coluna = c + i;   
        else if (tipo == 2) {                
            linha = l + i;
            coluna = c + i;
        } else if (tipo == 3) {              
            linha = l + i;
            coluna = c - i;
        }

        if (linha >= tamanho_tabuleiro || coluna >= tamanho_tabuleiro || coluna < 0) return 0;
        
        if (tabuleiro[linha][coluna] == navio) return 0; 
    }

    for (i = 0; i < tamanho_navio; i++) {
        int linha = l;
        int coluna = c;

        if (tipo == 0) linha = l + i;
        else if (tipo == 1) coluna = c + i;
        else if (tipo == 2) {
            linha = l + i;
            coluna = c + i;
        } else if (tipo == 3) {
            linha = l + i;
            coluna = c - i;
        }
        tabuleiro[linha][coluna] = navio;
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

    printf("--- Batalha Naval Aventureiro ---\n");

    int n1_l = 0, n1_c = 0;
    if (posicionar_navio(tabuleiro, n1_l, n1_c, 0)) printf("1. Navio V posicionado em (%d, %d)\n", n1_l, n1_c);
    else printf("1. ERRO: Navio V\n");

    int n2_l = 9, n2_c = 5;
    if (posicionar_navio(tabuleiro, n2_l, n2_c, 1)) printf("2. Navio H posicionado em (%d, %d)\n", n2_l, n2_c);
    else printf("2. ERRO: Navio H\n");

    int n3_l = 2, n3_c = 2;
    if (posicionar_navio(tabuleiro, n3_l, n3_c, 2)) printf("3. Navio D+ posicionado em (%d, %d)\n", n3_l, n3_c);
    else printf("3. ERRO: Navio D+\n");

    int n4_l = 4, n4_c = 8;
    if (posicionar_navio(tabuleiro, n4_l, n4_c, 3)) printf("4. Navio D- posicionado em (%d, %d)\n", n4_l, n4_c);
    else printf("4. ERRO: Navio D-\n");

    printf("\nTabuleiro (0=Agua, 3=Navio):\n");
    exibir_tabuleiro(tabuleiro);

    return 0;
}