/*---------------------------------------------------------------------
Disciplina : Algortimo e Estrutura de Dados 2026S1
Nome       : <<<Guilherme Souza Oliveira>>>
Linguagem  : C
Problema   : https://judge.beecrowd.com/pt/problems/view/<<<1194.c>>>
Data       : 08/12/2026
Objetivo   : ler C casos de teste e para cada caso determinar o percurso posfixo da árvore binária
Dificuldade: <<< perceber que tinha que usar a aritmética de ponteiros e o tamanho de cada subárvore para dividir S1 e S2 na recursão sem errar os deslocamentos da subárvore direita>>>
Uso de IA  : <<< IA validar o cálculo exato dos índices e deslocamentos nas chamadas recursivas da esquerda e da direita e garantir que os casos base funcionassem quando uma das subárvores é vazia>>>
---------------------------------------------------------------------*/
#include <stdio.h>
#include <string.h>

#define MAX 60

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
    int c;
    if (scanf("%d", &c) != 1) {
        return 0;
    }

    while (c > 0) {
        int n;
        char s1[MAX], s2[MAX];

        if (scanf("%d %s %s", &n, s1, s2) != 3) {
            break;
        }

        posfixo(s1, s2, n);
        printf("\n");

        c--;
    }

    return 0;
}
