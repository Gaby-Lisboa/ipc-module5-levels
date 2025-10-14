#include <stdio.h>
#include <math.h>

const int tamanho_tabuleiro = 10;
const int tamanho_habilidade = 5;
const int agua = 0;
const int navio = 3;
const int habilidade = 5; 

void exibir_tabuleiro(int tabuleiro[10][10]) {
    int i, j;
    
    printf("   ");
    for (j = 0; j < tamanho_tabuleiro; j++) {
        printf("%c ", 'A' + j);
    }
    printf("\n");
    
    for (i = 0; i < tamanho_tabuleiro; i++) {
        printf("%2d ", i);
        for (j = 0; j < tamanho_tabuleiro; j++) {
            if (tabuleiro[i][j] == agua) {
                printf("~ ");
            } else if (tabuleiro[i][j] == navio) {
                printf("N ");
            } else if (tabuleiro[i][j] == habilidade) {
                printf("X ");
            } else {
                printf("? ");
            }
        }
        printf("\n");
    }
}

void gerar_cone(int matriz_cone[5][5]) {
    int i, j;
    int centro = tamanho_habilidade / 2;

    for (i = 0; i < tamanho_habilidade; i++) {
        for (j = 0; j < tamanho_habilidade; j++) {
            if (abs(j - centro) <= i) {
                matriz_cone[i][j] = 1;
            } else {
                matriz_cone[i][j] = 0;
            }
        }
    }
}

void gerar_cruz(int matriz_cruz[5][5]) {
    int i, j;
    int centro = tamanho_habilidade / 2;

    for (i = 0; i < tamanho_habilidade; i++) {
        for (j = 0; j < tamanho_habilidade; j++) {
            if (i == centro || j == centro) {
                matriz_cruz[i][j] = 1;
            } else {
                matriz_cruz[i][j] = 0;
            }
        }
    }
}

void gerar_octaedro(int matriz_octaedro[5][5]) {
    int i, j;
    int centro = tamanho_habilidade / 2;

    for (i = 0; i < tamanho_habilidade; i++) {
        for (j = 0; j < tamanho_habilidade; j++) {
            if (abs(i - centro) + abs(j - centro) <= centro) {
                matriz_octaedro[i][j] = 1;
            } else {
                matriz_octaedro[i][j] = 0;
            }
        }
    }
}

void sobrepor_habilidade(int tabuleiro[10][10], 
                         int matriz_habilidade[5][5],
                         int origem_l, int origem_c) {
    int i, j;
    int centro_h = tamanho_habilidade / 2;

    for (i = 0; i < tamanho_habilidade; i++) {
        for (j = 0; j < tamanho_habilidade; j++) {
            
            int tab_l = origem_l + (i - centro_h);
            int tab_c = origem_c + (j - centro_h);

            if (tab_l >= 0 && tab_l < tamanho_tabuleiro && tab_c >= 0 && tab_c < tamanho_tabuleiro) {
                
                if (matriz_habilidade[i][j] == 1) {
                    if (tabuleiro[tab_l][tab_c] != navio) {
                        tabuleiro[tab_l][tab_c] = habilidade;
                    }
                }
            }
        }
    }
}

int main() {
    int tabuleiro[10][10] = {0};
    
    tabuleiro[2][1] = navio; tabuleiro[2][2] = navio; tabuleiro[2][3] = navio;
    tabuleiro[5][6] = navio; tabuleiro[6][6] = navio; tabuleiro[7][6] = navio;

    int cone[5][5];
    int cruz[5][5];
    int octaedro[5][5];

    gerar_cone(cone);
    gerar_cruz(cruz);
    gerar_octaedro(octaedro);
    
    sobrepor_habilidade(tabuleiro, cone, 5, 2);
    sobrepor_habilidade(tabuleiro, cruz, 2, 8); 
    sobrepor_habilidade(tabuleiro, octaedro, 8, 8); 

    printf("--- Batalha Naval Mestre ---\n");
    printf("Navios (N) e Habilidades (X).\n\n");
    
    exibir_tabuleiro(tabuleiro);

    return 0;
}