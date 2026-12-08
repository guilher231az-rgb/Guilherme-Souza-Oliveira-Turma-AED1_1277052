/*---------------------------------------------------------------------
Disciplina : Algortimo e Estrutura de Dados 2026S1
Nome       : <<<Guilherme Souza Oliveira>>>
Linguagem  : C
Problema   : https://judge.beecrowd.com/pt/problems/view/<<<1383>>>
Data       : 08/12/2026
Objetivo   : verificar se uma mais matrizes 9x9 podem ser uma soluçao dd sudoku.
Dificuldade: <<< mapear as submatrizes 3x3, sem errar os limites das linhas e colunas de cada bloco >>>
Uso de IA  : <<<usei IA para me ajudar a mapear as submatrizes e me ajudar na logica de dewslocamento>>>
---------------------------------------------------------------------*/
#include <stdio.h>

int main() {
    int n, k, i, j, l, c;
    int m[9][9];
    int ok, val;
    int freq[10];

    if (scanf("%d", &n) != 1) return 0;

    for (k = 1; k <= n; k++) {
        for (i = 0; i < 9; i++) {
            for (j = 0; j < 9; j++) {
                scanf("%d", &m[i][j]);
            }
        }

        ok = 1;

        
        for (i = 0; i < 9 && ok; i++) {
            for (val = 1; val <= 9; val++) freq[val] = 0;
            for (j = 0; j < 9; j++) {
                val = m[i][j];
                if (val < 1 || val > 9 || freq[val]) {
                    ok = 0;
                    break;
                }
                freq[val] = 1;
            }
        }

        
        for (j = 0; j < 9 && ok; j++) {
            for (val = 1; val <= 9; val++) freq[val] = 0;
            for (i = 0; i < 9; i++) {
                val = m[i][j];
                if (val < 1 || val > 9 || freq[val]) {
                    ok = 0;
                    break;
                }
                freq[val] = 1;
            }
        }

       
        for (l = 0; l < 9 && ok; l += 3) {
            for (c = 0; c < 9 && ok; c += 3) {
                for (val = 1; val <= 9; val++) freq[val] = 0;
                for (i = l; i < l + 3; i++) {
                    for (j = c; j < c + 3; j++) {
                        val = m[i][j];
                        if (val < 1 || val > 9 || freq[val]) {
                            ok = 0;
                            break;
                        }
                        freq[val] = 1;
                    }
                    if (!ok) break;
                }
            }
        }

        printf("Instancia %d\n", k);
        if (ok) {
            printf("SIM\n\n");
        } else {
            printf("NAO\n\n");
        }
    }

    return 0;
}
