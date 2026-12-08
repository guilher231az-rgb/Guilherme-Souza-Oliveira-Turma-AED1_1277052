/*---------------------------------------------------------------------
Disciplina : Algortimo e Estrutura de Dados 2026S1
Nome       : <<<Guilherme Souza Oliveira>>>
Linguagem  : C
Problema   : https://judge.beecrowd.com/pt/problems/view/<<<1069.c>>>
Data       : 08/12/2026
Objetivo   : ler N casos de teste e contar quantos pares correspondentes de < e > (diamantes) podem ser formados e removidos em cada linha, ignorando os pontos e usando uma pilha para parear cada < aberto com o próximo > encontrado.
Dificuldade: <<<  lidar com a quebra de linha após ler N antes do fgets, ignorar os . sem bagunçar a lógica dos <> e usar a pilha corretamente para parear cada < com um > disponível >>>
Uso de IA  <<<revisar a leitura da linha com fgets, validar o comportamento da pilha nos casos encadeados>>>
---------------------------------------------------------------------*/
#include <stdio.h>
#include <stdlib.h>

#define MAX_LEN 1005

typedef struct No {
    char dado;
    struct No *prox;
} No;

typedef struct {
    No *topo;
} Pilha;

void inicializar_pilha(Pilha *p) {
    p->topo = NULL;
}

int pilha_vazia(Pilha *p) {
    return p->topo == NULL;
}

void empilhar(Pilha *p, char c) {
    No *novo = (No *)malloc(sizeof(No));
    if (novo != NULL) {
        novo->dado = c;
        novo->prox = p->topo;
        p->topo = novo;
    }
}

char desempilhar(Pilha *p) {
    if (pilha_vazia(p)) {
        return '\0';
    }
    No *temp = p->topo;
    char val = temp->dado;
    p->topo = temp->prox;
    free(temp);
    return val;
}

void limpar_pilha(Pilha *p) {
    while (!pilha_vazia(p)) {
        desempilhar(p);
    }
}

int contar_diamantes(const char *linha) {
    Pilha pilha;
    inicializar_pilha(&pilha);

    int diamantes = 0;
    const char *ptr = linha;

    while (*ptr != '\0' && *ptr != '\n' && *ptr != '\r') {
        if (*ptr == '<') {
            empilhar(&pilha, '<');
        } else if (*ptr == '>') {
            if (!pilha_vazia(&pilha)) {
                desempilhar(&pilha);
                diamantes++;
            }
        }
        ptr++;
    }

    limpar_pilha(&pilha);
    return diamantes;
}

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) {
        return 0;
    }

    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF) {
    }

    char linha[MAX_LEN];
    int caso = 0;

    while (caso < n) {
        if (fgets(linha, MAX_LEN, stdin) == NULL) {
            break;
        }
        printf("%d\n", contar_diamantes(linha));
        caso++;
    }

    return 0;
}
