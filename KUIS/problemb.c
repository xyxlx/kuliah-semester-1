#include <stdio.h>

int main() {
    int N, M, X;
    scanf("%d %d %d", &N, &M, &X);

    int mat[105][105];
    int temp[105][105];
    int i, j, k; // variabel loop dibuat terpisah

    // ===== INPUT MATRIKS =====
    for (i = 0; i < N; i++) {
        for (j = 0; j < M; j++) {
            scanf("%d", &mat[i][j]);
        }
    }

    // ===== PROSES SETIAP OPERASI =====
    for (k = 0; k < X; k++) {
        char op[10];
        scanf("%s", op);

        // ---- REFLEKSI HORIZONTAL "_"
        if (op[0] == '_') {
            for (i = 0; i < N / 2; i++) {
                for (j = 0; j < M; j++) {
                    int t = mat[i][j];
                    mat[i][j] = mat[N - 1 - i][j];
                    mat[N - 1 - i][j] = t;
                }
            }
        }

        // ---- REFLEKSI VERTIKAL "|"
        else if (op[0] == '|') {
            for (i = 0; i < N; i++) {
                for (j = 0; j < M / 2; j++) {
                    int t = mat[i][j];
                    mat[i][j] = mat[i][M - 1 - j];
                    mat[i][M - 1 - j] = t;
                }
            }
        }

        // ---- ROTASI 90 / 180 / 270 DERAJAT
        else {
            int deg;
            sscanf(op, "%d", &deg); // ubah string ke integer

            // ROTASI 90° SEARAH JARUM JAM
            if (deg == 90) {
                for (i = 0; i < N; i++) {
                    for (j = 0; j < M; j++) {
                        temp[j][N - 1 - i] = mat[i][j];
                    }
                }

                int tmp = N; 
                N = M; 
                M = tmp; // tukar ukuran

                for (i = 0; i < N; i++) {
                    for (j = 0; j < M; j++) {
                        mat[i][j] = temp[i][j];
                    }
                }
            }

            // ROTASI 180° SEARAH JARUM JAM
            else if (deg == 180) {
                for (i = 0; i < N; i++) {
                    for (j = 0; j < M; j++) {
                        temp[N - 1 - i][M - 1 - j] = mat[i][j];
                    }
                }

                for (i = 0; i < N; i++) {
                    for (j = 0; j < M; j++) {
                        mat[i][j] = temp[i][j];
                    }
                }
            }

            // ROTASI 270° SEARAH JARUM JAM
            else if (deg == 270) {
                for (i = 0; i < N; i++) {
                    for (j = 0; j < M; j++) {
                        temp[M - 1 - j][i] = mat[i][j];
                    }
                }

                int tmp = N; 
                N = M; 
                M = tmp; // tukar ukuran

                for (i = 0; i < N; i++) {
                    for (j = 0; j < M; j++) {
                        mat[i][j] = temp[i][j];
                    }
                }
            }
        }
    }

    // ===== OUTPUT HASIL AKHIR =====
    for (i = 0; i < N; i++) {
        for (j = 0; j < M; j++) {
            printf("%d", mat[i][j]);
            if (j < M - 1) printf(" ");
        }
        printf("\n");
    }

    return 0;
}

