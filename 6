/*---------------------------------------------------------------------
Disciplina : Algortimo e Estrutura de Dados 2026S1
Nome       : <<<Guilherme Souza Oliveira>>>
Linguagem  : C
Problema   : https://judge.beecrowd.com/pt/problems/view/<<<1068.b>>>
Data       : 08/12/2026
Objetivo   : Objetivo verificar se os parênteses de cada expressão matemática estão equilibrados (bem formados)
Dificuldade: <<< garantir a reinicialização correta da pilha a cada nova expressão e tratar a leitura das linhas com fgets até o fim do arquivo>>>
Uso de IA  : << validar o tratamento dos casos de borda — especificamente o desempilhamento quando a pilha está vazia e a verificação final do topo — e para revisar a limpeza da quebra de linha na leitura da entrada>>>
---------------------------------------------------------------------*/
#include <stdio.h>
#include <string.h>

#define MAX 1005

int main(void) {
    char linha[MAX];
    char pilha[MAX];
    int topo, i, ok;

    while (fgets(linha, sizeof(linha), stdin) != NULL) {
        size_t tam = strlen(linha);
        if (tam > 0 && linha[tam - 1] == '\n') {
            linha[tam - 1] = '\0';
        }

        topo = -1;
        ok = 1;
        i = 0;

        while (linha[i] != '\0') {
            if (linha[i] == '(') {
                pilha[++topo] = '(';
            } else if (linha[i] == ')') {
                if (topo < 0) {
                    ok = 0;
                    break;
                }
                topo--;
            }
            i++;
        }

        if (ok && topo == -1) {
            printf("correct\n");
        } else {
            printf("incorrect\n");
        }
    }

    return 0;
}
