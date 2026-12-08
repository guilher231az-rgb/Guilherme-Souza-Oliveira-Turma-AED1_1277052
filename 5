/*---------------------------------------------------------------------
Disciplina : Algortimo e Estrutura de Dados 2026S1
Nome       : <<<Guilherme Souza Oliveira>>>
Linguagem  : C
Problema   : https://judge.beecrowd.com/pt/problems/view/<<<1110.b>>>
Data       : 08/12/2026
Objetivo   : verificar de cada matriz 9x9 formecida na entrada é uma soluçao valida do sudoku, mas usando alocaçao dinamica.
Dificuldade: <<< controlar o começo e o fim da lista ao mesmo tempo usando ponteiro duplo.>>>
Uso de IA  : <<estruturar a logica da fila encadeada passo a passoe deixar floxo do while claro>>>
---------------------------------------------------------------------*/
#include <stdio.h>
#include <stdlib.h>

typedef struct No {
    int valor;
    struct No *prox;
} No;

void colocar_no_fim(No **topo, No **base, int valor) {
    No *novo = malloc(sizeof(No));
    if (novo == NULL) {
        return;
    }

    novo->valor = valor;
    novo->prox = NULL;

    if (*topo == NULL) {
        *topo = novo;
        *base = novo;
    } else {
        (*base)->prox = novo;
        *base = novo;
    }
}

int tirar_do_topo(No **topo, No **base) {
    No *atual = *topo;
    int valor = atual->valor;

    *topo = atual->prox;
    if (*topo == NULL) {
        *base = NULL;
    }

    free(atual);
    return valor;
}

int main(void) {
    int n;

    scanf("%d", &n);
    while (n != 0) {
        No *topo = NULL;
        No *base = NULL;
        int qtd = 0;

        int carta = 1;
        while (carta <= n) {
            colocar_no_fim(&topo, &base, carta);
            qtd++;
            carta++;
        }

        printf("Discarded cards:");
        int ja_imprimiu = 0;

        while (qtd >= 2) {
            int fora = tirar_do_topo(&topo, &base);
            qtd--;

            if (!ja_imprimiu) {
                printf(" %d", fora);
                ja_imprimiu = 1;
            } else {
                printf(", %d", fora);
            }

            int vai_pra_base = tirar_do_topo(&topo, &base);
            colocar_no_fim(&topo, &base, vai_pra_base);
        }

        int sobrou = tirar_do_topo(&topo, &base);
        printf("\nRemaining card: %d\n", sobrou);

        scanf("%d", &n);
    }

    return 0;
}
