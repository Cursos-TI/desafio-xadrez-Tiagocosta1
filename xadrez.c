#include <stdio.h>

void moverTorre(int casas) {
    if (casas > 0) {
        printf("Direita\n");
        moverTorre(casas - 1);
    }
}

void moverBispo(int casas) {
    for (int i = 1; i <= casas; i++) {
        for (int j = 0; j < 1; j++) {
            printf("Cima, Direita\n");
        }
    }
}

void moverRainha(int casas) {
    if (casas > 0) {
        printf("Esquerda\n");
        moverRainha(casas - 1);
    }
}

void moverCavalo() {
    for (int i = 1, j = 0; i <= 5; i++) {
        if (i <= 2) {
            printf("Cima\n");
            continue;
        }
        if (i == 3) {
            printf("Direita\n");
            break;
        }
    }
}

int main() {
    // Movimentação do Bispo
    printf("\n*** Movimento do Bispo ***\n");
    moverBispo(5);

    // Movimentação da Torre
    printf("\n*** Movimento da Torre ***\n");
    moverTorre(5);

    // Movimentação da Rainha
    printf("\n*** Movimento da Rainha ***\n");
    moverRainha(8);

    // Movimentação do Cavalo
    printf("\n*** Movimento do Cavalo ***\n");
    moverCavalo();

    return 0;
}
