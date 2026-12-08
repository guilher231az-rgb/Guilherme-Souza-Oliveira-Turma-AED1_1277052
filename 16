/*---------------------------------------------------------------------
Disciplina : Algortimo e Estrutura de Dados 2026S1
Nome       : <<<Guilherme Souza Oliveira>>>
Linguagem  : C
Problema   : https://judge.beecrowd.com/pt/problems/view/<<<1076.c>>>
Data       : 08/12/2026
Objetivo   :determinar o número mínimo de movimentos para percorrer todas as arestas de um grafo não direcionado começando e terminando no mesmo vértice  sem levantar a caneta
Dificuldade: <<< perceber que apesar de o enunciado falar em labirinto, grade e vértice inicial N, a lógica central é transformar os segmentos em arestas não direcionadas únicas — ignorando arestas repetidas no mesmo sentido ou no inverso — para não contar duas vezes a mesma ligação no cálculo de movimentos>>>
Uso de IA  <<< validar essa interpretação do grafo, revisar a contagem de arestas sem duplicação e conferir a saída para cada caso de teste >>>
---------------------------------------------------------------------*/
#include <stdio.h>
#include <string.h>

#define MAXN 60

static int adj[MAXN][MAXN];

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t > 0) {
        int inicio;
        if (scanf("%d", &inicio) != 1) {
            break;
        }

        int v, a;
        if (scanf("%d %d", &v, &a) != 2) {
            break;
        }

        memset(adj, 0, sizeof(adj));

        int arestas_unicas = 0;
        int i = 0;
        while (i < a) {
            int x, y;
            if (scanf("%d %d", &x, &y) == 2) {
                if (x >= 0 && x < MAXN && y >= 0 && y < MAXN && x != y) {
                    if (!adj[x][y]) {
                        adj[x][y] = 1;
                        adj[y][x] = 1;
                        arestas_unicas++;
                    }
                }
            }
            i++;
        }

        printf("%d\n", arestas_unicas * 2);
        t--;
    }

    return 0;
}
