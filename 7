/*---------------------------------------------------------------------
Disciplina : Algortimo e Estrutura de Dados 2026S1
Nome       : <<<Guilherme Souza Oliveira>>>
Linguagem  : C
Problema   : https://judge.beecrowd.com/pt/problems/view/<<<2448.b>>>
Data       : 08/12/2026
Objetivo   : Objetivo calcular o tempo total que o carteiro demora para entregar todas as encomendas pela ordem em que chegam
Dificuldade: <<< perceber que o custo de deslocamento não é a diferença entre os números das casas, mas sim a diferença entre seus índices no vetor>>>
Uso de IA  : << confirmar a aplicação da busca binária na localização dos índices em O e validar o tipo adequado para a variável acumuladora>>>
---------------------------------------------------------------------*/
#include <stdio.h>
#include <stdlib.h>

#define MAX 45005

int busca_binaria(const int casas[], int n, int alvo) {
    int esq = 0;
    int dir = n - 1;

    while (esq <= dir) {
        int meio = esq + (dir - esq) / 2;
        if (casas[meio] == alvo) {
            return meio;
        } else if (casas[meio] < alvo) {
            esq = meio + 1;
        } else {
            dir = meio - 1;
        }
    }

    return -1;
}

int main(void) {
    int n, m;
    int casas[MAX];
    int i, destino;
    int pos_atual = 0;
    long long tempo_total = 0;

    if (scanf("%d %d", &n, &m) != 2) {
        return 0;
    }

    for (i = 0; i < n; i++) {
        scanf("%d", &casas[i]);
    }

    for (i = 0; i < m; i++) {
        scanf("%d", &destino);
        int prox_pos = busca_binaria(casas, n, destino);
        if (prox_pos != -1) {
            tempo_total += llabs((long long)prox_pos - (long long)pos_atual);
            pos_atual = prox_pos;
        }
    }

    printf("%lld\n", tempo_total);

    return 0;
}
