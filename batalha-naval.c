#include <stdio.h>

int main()
{
    char linha[10] = {'A', 'B', 'C', 'D', 'E', 'F', 'G', 'H', 'I', 'J'};
    int tabuleiro[10][10];

    // Inicializa o tabuleiro com água (0)
    for (int i = 0; i < 10; i++)
    {
        for (int j = 0; j < 10; j++)
        {
            tabuleiro[i][j] = 0;
        }
    }

    // Navios com tamanho fixo 3
    int navioHorizontal[3] = {3, 3, 3};
    int navioVertical[3] = {3, 3, 3};

    // Coordenadas iniciais
    int linhaH = 2;
    int colunaH = 4;

    int linhaV = 5;
    int colunaV = 7;

    // Posiciona navio horizontal
    for (int i = 0; i < 3; i++)
    {
        tabuleiro[linhaH][colunaH + i] = navioHorizontal[i];
    }

    // Posiciona navio vertical
    for (int i = 0; i < 3; i++)
    {
        tabuleiro[linhaV + i][colunaV] = navioVertical[i];
    }

    // Imprime cabeçalho
    printf(" TABULEIRO BATALHA NAVAL\n\n");
    printf("   ");
    for (int i = 0; i < 10; i++)
    {
        printf("%c ", linha[i]);
    }

    // Imprime tabuleiro
    for (int i = 0; i < 10; i++)
    {
        printf("\n%2d ", i + 1);

        for (int j = 0; j < 10; j++)
        {
            printf("%d ", tabuleiro[i][j]);
        }
    }
}