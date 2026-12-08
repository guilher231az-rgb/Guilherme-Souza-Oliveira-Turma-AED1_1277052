/*---------------------------------------------------------------------
Disciplina : Algortimo e Estrutura de Dados 2026S1
Nome       : <<<Guilherme Souza Oliveira>>>
Linguagem  : C
Problema   : https://judge.beecrowd.com/pt/problems/view/<<<1200.c>>>
Data       : 08/12/2026
Objetivo   : Objetivo ler comandos sobre uma árvore binária de busca inicialmente vazia, atualizando-a ou consultando-a até o fim da entrada , e imprimir o resultado de cada consulta
Dificuldade: <<<misturar diferentes tipos de comando no mesmo laço>>>
Uso de IA  : <<< organizar a leitura dos comandos com scanf e strcmp até o fim da entrada, revisar a busca e a inserção na árvore com caracteres>>>
---------------------------------------------------------------------*/
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct No {
    char chave;
    struct No *esq;
    struct No *dir;
} No;

No *novo_no(char chave) {
    No *no = (No *)malloc(sizeof(No));
    if (no != NULL) {
        no->chave = chave;
        no->esq = NULL;
        no->dir = NULL;
    }
    return no;
}

void inserir(No **raiz, char chave) {
    if (*raiz == NULL) {
        *raiz = novo_no(chave);
        return;
    }

    if (chave < (*raiz)->chave) {
        inserir(&((*raiz)->esq), chave);
    } else if (chave > (*raiz)->chave) {
        inserir(&((*raiz)->dir), chave);
    }
}

int existe_no(No *no, char chave) {
    while (no != NULL) {
        if (chave == no->chave) {
            return 1;
        }
        if (chave < no->chave) {
            no = no->esq;
        } else {
            no = no->dir;
        }
    }
    return 0;
}

void infixa(No *no, int *ini) {
    if (no == NULL) return;
    infixa(no->esq, ini);
    if (!(*ini)) printf(" ");
    printf("%c", no->chave);
    *ini = 0;
    infixa(no->dir, ini);
}

void prefixa(No *no, int *ini) {
    if (no == NULL) return;
    if (!(*ini)) printf(" ");
    printf("%c", no->chave);
    *ini = 0;
    prefixa(no->esq, ini);
    prefixa(no->dir, ini);
}

void posfixa(No *no, int *ini) {
    if (no == NULL) return;
    posfixa(no->esq, ini);
    posfixa(no->dir, ini);
    if (!(*ini)) printf(" ");
    printf("%c", no->chave);
    *ini = 0;
}

void limpar(No *no) {
    if (no == NULL) return;
    limpar(no->esq);
    limpar(no->dir);
    free(no);
}

int main(void) {
    char cmd[20];
    char elem;
    No *raiz = NULL;

    while (scanf("%19s", cmd) == 1) {
        if (strcmp(cmd, "I") == 0) {
            if (scanf(" %c", &elem) == 1) {
                inserir(&raiz, elem);
            }
        } else if (strcmp(cmd, "P") == 0) {
            if (scanf(" %c", &elem) == 1) {
                if (existe_no(raiz, elem)) {
                    printf("%c existe\n", elem);
                } else {
                    printf("%c nao existe\n", elem);
                }
            }
        } else if (strcmp(cmd, "INFIXA") == 0) {
            int ini = 1;
            infixa(raiz, &ini);
            printf("\n");
        } else if (strcmp(cmd, "PREFIXA") == 0) {
            int ini = 1;
            prefixa(raiz, &ini);
            printf("\n");
        } else if (strcmp(cmd, "POSFIXA") == 0) {
            int ini = 1;
            posfixa(raiz, &ini);
            printf("\n");
        }
    }

    limpar(raiz);
    return 0;
}
