/*---------------------------------------------------------------------
Disciplina : Algortimo e Estrutura de Dados 2026S1
Nome       : <<<Guilherme Souza Oliveira>>>
Linguagem  : C
Problema   : https://judge.beecrowd.com/pt/problems/view/<<<1123.c>>>
Data       : 08/12/2026
Objetivo   : calcular o custo mínimo de pedágio para um veículo da Transportadora Dias que foi consertado numa cidade chegar ao destino , respeitando a rota de serviço 0 assim que encostar nela
Dificuldade: <<<  colocar a regra da rota de serviço (0 -> 1 -> ... -> C - 1) diretamente dentro do Dijkstra sem me perder nas transições: entender que, quando estou numa cidade da rota (u < C - 1), só posso avançar para u + 1, enquanto fora da rota (u >= C) posso explorar outras estradas até voltar a entrar na sequência obrigatória, além de reiniciar a matriz e os vetores corretamente até chegar ao 0 0 0 0.>>>
Uso de IA  <<< revisar a implementação da fila no percurso por nível da ABB>>>
---------------------------------------------------------------------*/
#include <stdio.h>

#define MAXN 260
#define INF 1000000000

static int adj[MAXN][MAXN];
static int dist[MAXN];
static int vis[MAXN];

int dijkstra_rota(int n, int c, int inicio) {
    int i = 0;
    while (i < n) {
        dist[i] = INF;
        vis[i] = 0;
        i++;
    }
    dist[inicio] = 0;

    int passo = 0;
    while (passo < n) {
        int u = -1;
        int menor = INF;
        int v = 0;
        while (v < n) {
            if (!vis[v] && dist[v] < menor) {
                menor = dist[v];
                u = v;
            }
            v++;
        }

        if (u == -1) {
            break;
        }
        vis[u] = 1;

        if (u < c - 1) {
            int prox = u + 1;
            if (adj[u][prox] < INF && dist[u] + adj[u][prox] < dist[prox]) {
                dist[prox] = dist[u] + adj[u][prox];
            }
        } else if (u >= c) {
            v = 0;
            while (v < n) {
                if (adj[u][v] < INF && dist[u] + adj[u][v] < dist[v]) {
                    dist[v] = dist[u] + adj[u][v];
                }
                v++;
            }
        }

        passo++;
    }

    return dist[c - 1];
}

int main(void) {
    int n, m, c, k;

    while (scanf("%d %d %d %d", &n, &m, &c, &k) == 4) {
        if (n == 0 && m == 0 && c == 0 && k == 0) {
            break;
        }

        int i = 0;
        while (i < n) {
            int j = 0;
            while (j < n) {
                adj[i][j] = (i == j) ? 0 : INF;
                j++;
            }
            i++;
        }

        i = 0;
        while (i < m) {
            int u, v, p;
            if (scanf("%d %d %d", &u, &v, &p) == 3) {
                if (u >= 0 && u < n && v >= 0 && v < n) {
                    if (p < adj[u][v]) {
                        adj[u][v] = p;
                        adj[v][u] = p;
                    }
                }
            }
            i++;
        }

        int resp = dijkstra_rota(n, c, k);
        printf("%d\n", resp);
    }

    return 0;
}
