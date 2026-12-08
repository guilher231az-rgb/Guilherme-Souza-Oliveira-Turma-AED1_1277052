/*---------------------------------------------------------------------
Disciplina : Algortimo e Estrutura de Dados 2026S1
Nome       : <<<Guilherme Souza Oliveira>>>
Linguagem  : C
Problema   : https://judge.beecrowd.com/pt/problems/view/<<<1077.c>>>
Data       : 08/12/2026
Objetivo   : converter expressões matemáticas da notação infixa para a notação posfixa
Dificuldade: <<< acertar a regra da exponenciação>>>
Uso de IA  : <<<revisar a condição exata de precedência e associatividade no empilhamento de operadores e garantir que os parênteses fossem tratados sem deixar sujeira na saída>>>
---------------------------------------------------------------------*/
#include <stdio.h>
#include <string.h>

#define MAX 305

int precedencia(char op) {
    if (op == '^') return 3;
    if (op == '*' || op == '/') return 2;
    if (op == '+' || op == '-') return 1;
    return 0;
}

int associativa_esquerda(char op) {
    return op != '^';
}

int main(void) {
    int n;
    char linha[MAX];

    if (scanf("%d", &n) != 1) {
        return 0;
    }

    fgets(linha, sizeof(linha), stdin);

    while (n > 0) {
        if (fgets(linha, sizeof(linha), stdin) == NULL) {
            break;
        }

        size_t tam = strlen(linha);
        while (tam > 0 && (linha[tam - 1] == '\n' || linha[tam - 1] == '\r')) {
            linha[--tam] = '\0';
        }

        char pilha[MAX];
        char posfixa[MAX];
        int topo = -1;
        int k = 0;
        int i = 0;

        while (linha[i] != '\0') {
            char c = linha[i];

            if ((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z') || (c >= '0' && c <= '9')) {
                posfixa[k++] = c;
            } else if (c == '(') {
                pilha[++topo] = c;
            } else if (c == ')') {
                while (topo >= 0 && pilha[topo] != '(') {
                    posfixa[k++] = pilha[topo--];
                }
                if (topo >= 0 && pilha[topo] == '(') {
                    topo--;
                }
            } else if (c == '+' || c == '-' || c == '*' || c == '/' || c == '^') {
                while (topo >= 0 && pilha[topo] != '(') {
                    int p_topo = precedencia(pilha[topo]);
                    int p_atual = precedencia(c);

                    if (p_topo > p_atual || (p_topo == p_atual && associativa_esquerda(c))) {
                        posfixa[k++] = pilha[topo--];
                    } else {
                        break;
                    }
                }
                pilha[++topo] = c;
            }
            i++;
        }

        while (topo >= 0) {
            if (pilha[topo] != '(') {
                posfixa[k++] = pilha[topo];
            }
            topo--;
        }

        posfixa[k] = '\0';
        printf("%s\n", posfixa);

        n--;
    }

    return 0;
}
