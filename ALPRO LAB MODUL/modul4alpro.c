#include <stdio.h>

int main() {
    double penjualan, gaji;

    do {
        printf("Masukkan total penjualan dalam dolar (-1 untuk berhenti): ");
        scanf("%lf"s, &penjualan);

        if (penjualan != -1) {
            gaji = 200.0 + (0.09 * penjualan);
            printf("Gaji adalah: $%.2f\n\n", gaji);
        }
		break;
    } while (penjualan != -1);

    return 0;
}

int main() {
    int i, j;
    int n;
    printf("Masukkan Ukuran Matrix: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        for (j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }

}

