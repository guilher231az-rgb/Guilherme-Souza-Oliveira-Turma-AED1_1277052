/*---------------------------------------------------------------------
Disciplina : Algortimo e Estrutura de Dados 2026S1
Nome       : <<<Guilherme Souza Oliveira>>>
Linguagem  : C
Problema   : https://judge.beecrowd.com/pt/problems/view/<<<1082.c>>>
Data       : 08/12/2026
Objetivo   :Objetivo ler N grafos não direcionados com V vértices (sempre os primeiros V caracteres a partir de 'a') e E arestas bidirecionais, identificar cada componente conexo usando busca em profundidade (DFS), listar os vértices de cada componente em ordem crescente separados por vírgula (incluindo vírgula no fim da linha) e mostrar o total de componentes no formato exigido
Dificuldade: <<< não deixar escapar nenhum detalhe específico da saída — como o # em Case #n:, a vírgula no fim de cada linha de componente e a linha em branco até depois do último caso, além de garantir que o grafo fosse tratado como não direcionado e os vértices saíssem em ordem crescente >>>
Uso de IA  : <<<rever a lógica da DFS nos componentes conexos e
 conferir a ordem dos nós >>>
---------------------------------------------------------------------*/
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAXV 30

static int adj[MAXV][MAXV];
static int vis[MAXV];
static int comp[MAXV];
static int tam_comp;

void dfs(int u, int qtd_v) {
    vis[u] = 1;
    comp[tam_comp++] = u;

    for (int prox = 0; prox < qtd_v; prox++) {
        if (adj[u][prox] && !vis[prox]) {
            dfs(prox, qtd_v);
        }
    }
}

void ordenar_comp(int *v, int n) {
    int i = 0;
    while (i < n) {
        int j = i + 1;
        while (j < n) {
            if (v[j] < v[i]) {
                int tmp = v[i];
                v[i] = v[j];
                v[j] = tmp;
            }
            j++;
        }
        i++;
    }
}

int main(void) {
    int casos;
    if (scanf("%d", &casos) != 1) {
        return 0;
    }

    for (int t = 1; t <= casos; t++) {
        int qtd_v, qtd_e;
        if (scanf("%d %d", &qtd_v, &qtd_e) != 2) {
            break;
        }

        memset(adj, 0, sizeof(adj));
        memset(vis, 0, sizeof(vis));

        for (int i = 0; i < qtd_e; i++) {
            char a, b;
            if (scanf(" %c %c", &a, &b) == 2) {
                int u = a - 'a';
                int v = b - 'a';
                if (u >= 0 && u < qtd_v && v >= 0 && v < qtd_v) {
                    adj[u][v] = 1;
                    adj[v][u] = 1;
                }
            }
        }

        printf("Case #%d:\n", t);

        int n_comp = 0;
        for (int i = 0; i < qtd_v; i++) {
            if (!vis[i]) {
                tam_comp = 0;
                dfs(i, qtd_v);
                ordenar_comp(comp, tam_comp);
                n_comp++;

                for (int j = 0; j < tam_comp; j++) {
                    printf("%c,", (char)('a' + comp[j]));
                }
                printf("\n");
            }
        }

        printf("%d connected components\n\n", n_comp);
    }

    return 0;
}
