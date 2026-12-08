/*---------------------------------------------------------------------
Disciplina : Algortimo e Estrutura de Dados 2026S1
Nome       : <<<Guilherme Souza Oliveira>>>
Linguagem  : C
Problema   : https://judge.beecrowd.com/pt/problems/view/<<<1195.c>>>
Data       : 08/12/2026
Objetivo   : ler C conjuntos de números inteiros, inserir cada sequência na ordem recebida para montar uma Árvore Binária de Busca e imprimir os três percursos clássicos de cada árvore (prefixo, infixo e posfixo) no formato exigido.
Dificuldade: <<< entender na prática como a ordem de entrada muda o formato da árvore e como os três percursos se comportam>>>
Uso de IA  : <<< conferir a regra de formatação exata dos rótulos e espaços e revisar a inserção com ponteiro duplo e a liberação recursiva dos nós>>>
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

void pre(No *no, int *ini) {
    if (no == NULL) return;
    if (!(*ini)) printf(" ");
    printf("%d", no->val);
    *ini = 0;
    pre(no->esq, ini);
    pre(no->dir, ini);
}

void in(No *no, int *ini) {
    if (no == NULL) return;
    in(no->esq, ini);
    if (!(*ini)) printf(" ");
    printf("%d", no->val);
    *ini = 0;
    in(no->dir, ini);
}

void post(No *no, int *ini) {
    if (no == NULL) return;
    post(no->esq, ini);
    post(no->dir, ini);
    if (!(*ini)) printf(" ");
    printf("%d", no->val);
    *ini = 0;
}

void limpar(No *no) {
    if (no == NULL) return;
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

        scanf("%d", &n);
        for (int i = 0; i < n; i++) {
            scanf("%d", &x);
            inserir(&raiz, x);
        }

        int ini;
        printf("Case %d:\n", t);

        ini = 1;
        printf("Pre.: ");
        pre(raiz, &ini);
        printf("\n");

        ini = 1;
        printf("In..: ");
        in(raiz, &ini);
        printf("\n");

        ini = 1;
        printf("Post: ");
        post(raiz, &ini);
        printf("\n\n");

        limpar(raiz);
    }

    return 0;
}
