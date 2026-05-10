#include <stdio.h>

int main() {
    int N;
    scanf("%d", &N);

    int A[300005];
    int i;

    for (i = 0; i < 3 * N; i++) {
        scanf("%d", &A[i]);
    }

    int index = 3 * N - 2;  // mulai dari elemen ke-(3N - 2)
    int result = 0;

    // ambil N median terbaik dari belakang
    for (i = 0; i < N; i++) {
        result = A[index];  // median terakhir yang diambil = kelompok terlemah
        index -= 2;         // lompat dua langkah ke kiri
    }

    printf("%d\n", result);
    return 0;
}

