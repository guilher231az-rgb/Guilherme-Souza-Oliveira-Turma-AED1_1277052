/*---------------------------------------------------------------------
Disciplina : Algortimo e Estrutura de Dados 2026S1
Nome       : <<<Guilherme Souza Oliveira>>>
Linguagem  : C
Problema   : https://judge.beecrowd.com/pt/problems/view/<<<1466.c>>>
Data       : 08/12/2026
Objetivo   : ler C casos de teste, montar uma Árvore Binária de Busca (ABB) inserindo N valores inteiros distintos na ordem dada em cada caso e imprimir os nós em ordem de nível
Dificuldade: <<< montar a fila para o percurso por nível armazenando ponteiros para os nós da árvore (e não apenas valores) sem perder o controlo dos índices da fila >>>
Uso de IA  <<< revisar a implementação da fila no percurso por nível da ABB>>>
---------------------------------------------------------------------*/
#include <stdio.h>
#include <string.h>

#define MAXS 64

void posfixo(const char *pre, const char *in, int n) {
    if (n <= 0) {
        return;
    }

    char raiz = pre[0];
    int idx = 0;

    while (idx < n && in[idx] != raiz) {
        idx++;
    }

    posfixo(pre + 1, in, idx);
    posfixo(pre + 1 + idx, in + idx + 1, n - idx - 1);
    printf("%c", raiz);
}

int main(void) {
    char pre[MAXS];
    char in[MAXS];

    while (scanf("%63s %63s", pre, in) == 2) {
        int tam = (int)strlen(in);
        posfixo(pre, in, tam);
        printf("\n");
    }

    return 0;
}
