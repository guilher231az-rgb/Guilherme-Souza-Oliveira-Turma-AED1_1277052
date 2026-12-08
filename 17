/*---------------------------------------------------------------------
Disciplina : Algortimo e Estrutura de Dados 2026S1
Nome       : <<<Guilherme Souza Oliveira>>>
Linguagem  : C
Problema   : https://judge.beecrowd.com/pt/problems/view/<<<1191.c>>>
Data       : 08/12/2026
Objetivo   :Ler varios casos de teste e imprimir o percurso posfixo
Dificuldade: <<< perceber como fatiar os índices do percurso prefixo e do percurso infixo sem precisar  construir a árvore inteira em memória>>>
Uso de IA  <<<validar a matemática dos deslocamentos nos ponteiros/índices da recursão >>>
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
