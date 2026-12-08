/*---------------------------------------------------------------------
Disciplina : Algortimo e Estrutura de Dados 2026S1
Nome       : <<<Guilherme Souza Oliveira>>>
Linguagem  : C
Problema   : https://judge.beecrowd.com/pt/problems/view/<<<1557.c>>>
Data       : 08/12/2026
Objetivo   : Objetivo ler vários valores inteiros de ordem  até encontrar  0, alocar dinamicamente uma matriz N x N onde cada posição vale 2^{i + j} (ou 1 << (i + j)) e imprimir cada matriz alinhada à direita num campo de largura T(numero de digitos do maior valor)
Dificuldade: <<<  descobrir o tamanho exato do campo T a partir da quantidade de dígitos do maior elemento da matriz e aplicar o alinhamento à direita sem deixar espaço extra no fim de cada linha nem esquecer a linha em branco entre matrizes>>>
Uso de IA  <<<validar o cálculo da largura T, revisar a formatação da saída>>>
---------------------------------------------------------------------*/
#include <stdio.h>
#include <stdlib.h>

int contar_digitos(int valor) {
    int digitos = 0;
    if (valor == 0) {
        return 1;
    }
    while (valor > 0) {
        digitos++;
        valor /= 10;
    }
    return digitos;
}

int **alocar_matriz(int n) {
    int **mat = (int **)malloc((size_t)n * sizeof(int *));
    if (mat == NULL) {
        return NULL;
    }

    int i = 0;
    while (i < n) {
        mat[i] = (int *)malloc((size_t)n * sizeof(int));
        if (mat[i] == NULL) {
            int k = 0;
            while (k < i) {
                free(mat[k]);
                k++;
            }
            free(mat);
            return NULL;
        }
        i++;
    }
    return mat;
}

void libertar_matriz(int **mat, int n) {
    if (mat == NULL) {
        return;
    }
    int i = 0;
    while (i < n) {
        free(mat[i]);
        i++;
    }
    free(mat);
}

int main(void) {
    int n;

    while (scanf("%d", &n) == 1 && n != 0) {
        int **mat = alocar_matriz(n);
        if (mat == NULL) {
            return 1;
        }

        int maior = 0;
        int i = 0;
        while (i < n) {
            int j = 0;
            while (j < n) {
                int val = 1 << (i + j);
                mat[i][j] = val;
                if (val > maior) {
                    maior = val;
                }
                j++;
            }
            i++;
        }

        int largura = contar_digitos(maior);

        i = 0;
        while (i < n) {
            int j = 0;
            while (j < n) {
                if (j > 0) {
                    printf(" ");
                }
                printf("%*d", largura, mat[i][j]);
                j++;
            }
            printf("\n");
            i++;
        }
        printf("\n");

        libertar_matriz(mat, n);
    }

    return 0;
}
