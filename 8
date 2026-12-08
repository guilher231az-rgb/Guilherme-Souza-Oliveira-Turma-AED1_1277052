/*---------------------------------------------------------------------
Disciplina : Algortimo e Estrutura de Dados 2026S1
Nome       : <<<Guilherme Souza Oliveira>>>
Linguagem  : C
Problema   : https://judge.beecrowd.com/pt/problems/view/<<<1062.c>>>
Data       : 08/12/2026
Objetivo   : verificar se é possível reorganizar os vagões de um trem que entram pela direção A e saem pela direção B na sequência solicitada em cada linha de entrada, usando a estação como pilha
Dificuldade: <<< lidar com os blocos de entrada aninhados — saber quando parar uma sequência com 0, imprimir a linha em branco no fim de cada bloco e encerrar tudo quando N == 0 — além de entender que o vagão desejado pode já estar no topo da pilha sem precisar puxar novos vagões de A>>>
Uso de IA  : << estruturar a condição do loop de empilhamento com segurança contra pilha vazia e validar a leitura do primeiro elemento de cada linha para detectar o 0 de encerramento do bloco>>>
---------------------------------------------------------------------*/
#include <stdio.h>

#define MAX 1005

int main(void) {
    int n;

    while (scanf("%d", &n) == 1 && n != 0) {
        while (1) {
            int saida[MAX];
            if (scanf("%d", &saida[0]) != 1) {
                return 0;
            }
            if (saida[0] == 0) {
                printf("\n");
                break;
            }

            for (int i = 1; i < n; i++) {
                scanf("%d", &saida[i]);
            }

            int pilha[MAX];
            int topo = -1;
            int proximo = 1;
            int ok = 1;

            for (int i = 0; i < n; i++) {
                int vagao = saida[i];

                while (proximo <= n && (topo < 0 || pilha[topo] != vagao)) {
                    pilha[++topo] = proximo++;
                }

                if (topo >= 0 && pilha[topo] == vagao) {
                    topo--;
                } else {
                    ok = 0;
                    break;
                }
            }

            if (ok) {
                printf("Yes\n");
            } else {
                printf("No\n");
            }
        }
    }

    return 0;
}
