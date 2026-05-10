#include <stdio.h>

int main() {
    int N;
    scanf("%d", &N);

    int arr[500];
    int A[500], B[500];   // A = non-kelipatan 4, B = kelipatan 4
    int countA = 0, countB = 0;

    // ===== INPUT =====
    for (int i = 0; i < N; i++) {
        scanf("%d", &arr[i]);

        if (arr[i] % 4 == 0)
            B[countB++] = arr[i];   // masuk kelompok kelipatan 4
        else
            A[countA++] = arr[i];   // masuk kelompok non-kelipatan 4
    }

    // ==============================================
    // BUBBLE SORT UNTUK A (DESCENDING ? besar ke kecil)
    // ==============================================
    for (int i = 0; i < countA - 1; i++) {
        for (int j = 0; j < countA - i - 1; j++) {
            if (A[j] < A[j + 1]) {
                int temp = A[j];
                A[j] = A[j + 1];
                A[j + 1] = temp;
            }
        }
    }

    // ==============================================
    // BUBBLE SORT UNTUK B (ASCENDING ? kecil ke besar)
    // ==============================================
    for (int i = 0; i < countB - 1; i++) {
        for (int j = 0; j < countB - i - 1; j++) {
            if (B[j] > B[j + 1]) {
                int temp = B[j];
                B[j] = B[j + 1];
                B[j + 1] = temp;
            }
        }
    }

    // ===== OUTPUT A dulu (DESC), lalu B (ASC) =====
    for (int i = 0; i < countA; i++)
        printf("%d ", A[i]);

    for (int i = 0; i < countB; i++)
        printf("%d ", B[i]);

    printf("\n");
    return 0;
}

