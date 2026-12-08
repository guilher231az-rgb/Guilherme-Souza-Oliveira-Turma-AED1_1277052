 /*---------------------------------------------------------------------
Disciplina : Algortimo e Estrutura de Dados 2026S1
Nome       : <<<Guilherme Souza Oliveira>>>
Linguagem  : C
Problema   : https://judge.beecrowd.com/pt/problems/view/<<<1466.c>>>
Data       : 08/12/2026
Objetivo   :ler C casos de teste, construir uma árvore binária de busca com os N números inteiros de cada caso e imprimir os nós nível a nível, da esquerda para a direita, usando uma fila (FIFO).
Dificuldade: <<<sair da recursão tradicional dos outros percursos de árvore e aplicar uma fila (FIFO) para visitar nível por nível sem me perder nos índices de início e fim>>>
Uso de IA  : <<< rever a lógica da fila de ponteiros na travessia por nível, conferir se não havia fuga de memória tanto na fila como na árvore>>>
---------------------------------------------------------------------*/
#include <stdio.h>
#include <stdlib.h>

typedef struct No {
    int val;
    struct No *esq;
    struct No *dir;
} No;

No *novo_no(int val) {
    No *no = (No *)malloc(sizeof(No));
    if (no != NULL) {
        no->val = val;
        no->esq = NULL;
        no->dir = NULL;
    }
    return no;
}

void inserir(No **raiz, int val) {
    if (*raiz == NULL) {
        *raiz = novo_no(val);
        return;
    }

    if (val < (*raiz)->val) {
        inserir(&((*raiz)->esq), val);
    } else if (val > (*raiz)->val) {
        inserir(&((*raiz)->dir), val);
    }
}

void por_nivel(No *raiz, int n) {
    if (raiz == NULL) {
        return;
    }

    No **fila = (No **)malloc((size_t)(n + 5) * sizeof(No *));
    if (fila == NULL) {
        return;
    }

    int ini = 0;
    int fim = 0;
    int prim = 1;

    fila[fim++] = raiz;

    while (ini < fim) {
        No *atual = fila[ini++];

        if (!prim) {
            printf(" ");
        }
        printf("%d", atual->val);
        prim = 0;

        if (atual->esq != NULL) {
            fila[fim++] = atual->esq;
        }
        if (atual->dir != NULL) {
            fila[fim++] = atual->dir;
        }
    }

    free(fila);
}

void limpar(No *no) {
    if (no == NULL) {
        return;
    }
    limpar(no->esq);
    limpar(no->dir);
    free(no);
}

int main(void) {
    int c;
    if (scanf("%d", &c) != 1) {
        return 0;
    }

    for (int t = 1; t <= c; t++) {
        int n, x;
        No *raiz = NULL;

        if (scanf("%d", &n) != 1) {
            break;
        }

        for (int i = 0; i < n; i++) {
            if (scanf("%d", &x) == 1) {
                inserir(&raiz, x);
            }
        }

        printf("Case %d:\n", t);
        por_nivel(raiz, n);
        printf("\n\n");

        limpar(raiz);
    }

    return 0;
}
