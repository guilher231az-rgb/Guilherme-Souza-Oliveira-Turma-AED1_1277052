/*---------------------------------------------------------------------
Disciplina : Algortimo e Estrutura de Dados 2026S1
Nome       : <<<Guilherme Souza Oliveira>>>
Linguagem  : C
Problema   : https://judge.beecrowd.com/pt/problems/view/<<<1172.c>>>
Data       : 08/12/2026
Objetivo   : ler 10 números inteiros, substituir qualquer valor nulo  por 1 e imprimir cada posição no formato X[i] = x utilizando aritmética de ponteiros sem recorrer a colchetes
Dificuldade: <<< trabalhar com os 10 elementos usando apenas aritmética de ponteiros (p++, *p) sem usar colchetes [], garantindo que o scanf recebesse o endereço certo e que o limite x + 10 parasse exatamente no final do bloco alocado>>>
Uso de IA  <<< Utilizei IA para conferir a movimentação do ponteiro até o fim do vetor >>>
---------------------------------------------------------------------*/
#include <stdio.h>
#include <stdlib.h>

#define QTD 10

int main(void) {
    int *vet = (int *)malloc((size_t)QTD * sizeof(int));
    if (vet == NULL) {
        return 1;
    }

    int *ptr = vet;
    int *limite = vet + QTD;

    while (ptr < limite) {
        if (scanf("%d", ptr) != 1) {
            free(vet);
            return 0;
        }
        if (*ptr <= 0) {
            *ptr = 1;
        }
        ptr++;
    }

    int idx = 0;
    ptr = vet;
    while (ptr < limite) {
        printf("X[%d] = %d\n", idx, *ptr);
        ptr++;
        idx++;
    }

    free(vet);
    return 0;
}
