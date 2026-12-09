/*---------------------------------------------------------------------
Disciplina : Algortimo e Estrutura de Dados 2026S1
Nome       : <<<Guilherme Souza Oliveira>>>
Linguagem  : C
Problema   : https://judge.beecrowd.com/pt/problems/view/<<<1610.c>>>
Data       : 08/12/2026
Objetivo   : ler T casos de teste, cada um com N documentos (vértices de 1 a N) e M dependências direcionadas A -> B, e determinar se existe pelo menos um ciclo (loop) que impeça concluir a tarefa.
Dificuldade: <<< perceber que, em grafo direcionado, basta ter um nó já visitado antes não significa ciclo, alem de lembrar que as dependencias sao direcionadas e podem vir repetidas>>>
Uso de IA: <<< revisar a lógica dos três estados na DFS de detecção de ciclo em grafos direcionados, conferir a alocação e liberação da lista de adjacência entre os casos de teste>>>
---------------------------------------------------------------------*/
 #include <stdio.h>
#include <stdlib.h>

typedef struct No {
    int dest;
    struct No *prox;
} No;

static No **adj;
static int *cor; /* 0 = livre, 1 = na pilha, 2 = pronto */

void ligar(int u, int v) {
    No *novo = (No *)malloc(sizeof(No));
    if (novo != NULL) {
        novo->dest = v;
        novo->prox = adj[u];
        adj[u] = novo;
    }
}

int achar_ciclo(int u) {
    cor[u] = 1;

    No *p = adj[u];
    while (p != NULL) {
        int v = p->dest;
        if (cor[v] == 1) {
            return 1;
        }
        if (cor[v] == 0 && achar_ciclo(v)) {
            return 1;
        }
        p = p->prox;
    }

    cor[u] = 2;
    return 0;
}

void limpar(int n) {
    int i = 1;
    while (i <= n) {
        No *p = adj[i];
        while (p != NULL) {
            No *prox = p->prox;
            free(p);
            p = prox;
        }
        adj[i] = NULL;
        i++;
    }
    free(adj);
    free(cor);
}

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t > 0) {
        int n, m;
        if (scanf("%d %d", &n, &m) != 2) {
            break;
        }

        adj = (No **)calloc((size_t)(n + 1), sizeof(No *));
        cor = (int *)calloc((size_t)(n + 1), sizeof(int));

        if (adj == NULL || cor == NULL) {
            return 0;
        }

        int i = 0;
        while (i < m) {
            int a, b;
            if (scanf("%d %d", &a, &b) == 2) {
                if (a >= 1 && a <= n && b >= 1 && b <= n) {
                    ligar(a, b);
                }
            }
            i++;
        }

        int achou = 0;
        int v = 1;
        while (v <= n) {
            if (cor[v] == 0 && achar_ciclo(v)) {
                achou = 1;
                break;
            }
            v++;
        }

        if (achou) {
            printf("SIM\n");
        } else {
            printf("NAO\n");
        }

        limpar(n);
        t--;
    }

    return 0;
}
