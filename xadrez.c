// =====================================================================
//      PROJETO MOVIMENTO DE XADREZ 
//      Arquivo: xadrez.c
//      Descrição: Programa que inicializa um tabuleiro de xadrez,
//                 exibe na tela, recebe uma jogada do usuário e
//                 atualiza o tabuleiro movendo a peça.
// =====================================================================

#include <stdio.h>

// Protótipos das funções (declarações antecipadas)
void inicializarTabuleiro(char tabuleiro[8][8]);
void imprimirTabuleiro(char tabuleiro[8][8]);

int main() {
    // 1. Representar o Tabuleiro
    char tabuleiro[8][8];
    // Variáveis para guardar a jogada e as coordenadas convertidas
    char jogada[6]; // Espaço para "e2 e4" e o caractere nulo de final de string
    int origem_lin, origem_col, destino_lin, destino_col;

    // 2. Inicializar o Tabuleiro
    inicializarTabuleiro(tabuleiro);

    // 3. Imprimir o Tabuleiro inicial
    printf("--- Tabuleiro Inicial ---\n");
    imprimirTabuleiro(tabuleiro);

    // 4. Receber a Jogada do Usuário
    printf("\nDigite sua jogada no formato de origem e destino (ex: e2 e4): ");
    // Usamos fgets para ler a linha toda, incluindo espaços
    fgets(jogada, sizeof(jogada), stdin);

    // 5. Converter Coordenadas
    // A coluna ('a' a 'h') é convertida para índice (0 a 7)
    // A linha ('1' a '8') é convertida para índice (7 a 0)
    origem_col = jogada[0] - 'a';
    origem_lin = '8' - jogada[1];
    destino_col = jogada[3] - 'a';
    destino_lin = '8' - jogada[4];

    // 6. Movimentar a Peça
    // Verifica se a jogada é válida (dentro do tabuleiro) antes de mover
    if (origem_lin >= 0 && origem_lin < 8 && origem_col >= 0 && origem_col < 8 &&
        destino_lin >= 0 && destino_lin < 8 && destino_col >= 0 && destino_col < 8) {
        
        // Copia a peça para o destino
        tabuleiro[destino_lin][destino_col] = tabuleiro[origem_lin][origem_col];
        // Limpa a casa de origem
        tabuleiro[origem_lin][origem_col] = ' ';

        // Imprimir o tabuleiro final
        printf("\n--- Tabuleiro Apos a Jogada ---\n");
        imprimirTabuleiro(tabuleiro);

    } else {
        printf("\nCoordenadas invalidas! Tente novamente.\n");
    }
    
    return 0;
}

/**
 * @brief Preenche a matriz do tabuleiro com a posição inicial das peças.
 * * @param tabuleiro A matriz 8x8 que representa o tabuleiro.
 */
void inicializarTabuleiro(char tabuleiro[8][8]) {
    // Peças Pretas (letras minúsculas)
    tabuleiro[0][0] = 't'; tabuleiro[0][1] = 'c'; tabuleiro[0][2] = 'b'; tabuleiro[0][3] = 'q'; 
    tabuleiro[0][4] = 'k'; tabuleiro[0][5] = 'b'; tabuleiro[0][6] = 'c'; tabuleiro[0][7] = 't';
    for (int i = 0; i < 8; i++) {
        tabuleiro[1][i] = 'p';
    }

    // Espaços Vazios
    for (int i = 2; i < 6; i++) {
        for (int j = 0; j < 8; j++) {
            tabuleiro[i][j] = ' ';
        }
    }

    // Peças Brancas (letras maiúsculas)
    for (int i = 0; i < 8; i++) {
        tabuleiro[6][i] = 'P';
    }
    tabuleiro[7][0] = 'T'; tabuleiro[7][1] = 'C'; tabuleiro[7][2] = 'B'; tabuleiro[7][3] = 'Q'; 
    tabuleiro[7][4] = 'K'; tabuleiro[7][5] = 'B'; tabuleiro[7][6] = 'C'; tabuleiro[7][7] = 'T';
}

/**
 * @brief Imprime o estado atual do tabuleiro no terminal.
 * * @param tabuleiro A matriz 8x8 que representa o tabuleiro.
 */
void imprimirTabuleiro(char tabuleiro[8][8]) {
    printf("\n");
    for (int i = 0; i < 8; i++) {
        // Imprime o número da linha
        printf("%d  ", 8 - i);
        for (int j = 0; j < 8; j++) {
            printf("[%c]", tabuleiro[i][j]);
        }
        printf("\n");
    }
    // Imprime as letras da coluna
    printf("   ");
    for (int i = 0; i < 8; i++) {
        printf(" %c ", 'a' + i);
    }
    printf("\n");
}