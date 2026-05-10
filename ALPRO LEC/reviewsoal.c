#include <stdio.h>

int main() {
    // Data produk
    char *nama[10] = {
        "Panda Mi", "Panda Milk", "Yellow Band", "Healthy Olive Oil",
        "Three Panda Rice", "Chicken Egg", "Panda Soy Sauce",
        "Your Salt", "My Sugar", "Baby Soap"
    };
    int stok[10] = {5, 10, 1, 3, 15, 20, 1, 5, 10, 10};
    int harga[10] = {5000, 7500, 3000, 50000, 70000, 11000, 12000, 3000, 21000, 3000};
    int count[10] = {0};

    int total = 0;
    int item, jumlahBeli, i;
    char lanjut;
    char metode[10];
    int bayar, panjang;
    char kartu[25];

    // Pointer ke array
    char **pNama = nama;
    int *pStok = stok;
    int *pHarga = harga;
    int *pCount = count;

    // Tampilan awal produk
    printf("No.|Item's Name\t\t\t|Stock|Price\t|Count|Sub Total\n");
    i = 0;
    while (i < 10) {
        printf("%-3d|%-24s|%-5d|%-8d|%-5d|%-8d\n",
               i + 1, *(pNama + i), *(pStok + i), *(pHarga + i),
               *(pCount + i), *(pCount + i) * *(pHarga + i));
        i++;
    }
    printf("Total: %d\n", total);

    // Proses pembelian
    do {
        // Validasi nomor item
        do {
            printf("\nMasukkan nomor item (1-10): ");
            scanf("%d", &item);
            if (item < 1 || item > 10)
                printf("Nomor item tidak valid!\n");
        } while (item < 1 || item > 10);
        item--; // indeks array

        // Validasi jumlah pembelian
        do {
            printf("Masukkan jumlah yang ingin dibeli (0-%d): ", *(pStok + item));
            scanf("%d", &jumlahBeli);
            if (jumlahBeli < 0 || jumlahBeli > *(pStok + item))
                printf("Jumlah tidak valid!\n");
        } while (jumlahBeli < 0 || jumlahBeli > *(pStok + item));

        // Hitung subtotal dan update stok
        *(pCount + item) += jumlahBeli;
        *(pStok + item) -= jumlahBeli;
        total += *(pHarga + item) * jumlahBeli;

        // Pilihan lanjut atau bayar
        do {
            printf("Apakah ingin bayar sekarang? (y/n): ");
            scanf(" %c", &lanjut);
            if (lanjut != 'y' && lanjut != 'n')
                printf("Input tidak valid! Masukkan 'y' atau 'n'\n");
        } while (lanjut != 'y' && lanjut != 'n');

    } while (lanjut == 'n');

    // Tampilkan struk pembelian
    printf("\n===== STRUK PEMBELIAN =====\n");
    printf("No.|Item's Name\t\t\t|Count|Price\t|Sub Total\n");
    i = 0;
    while (i < 10) {
        if (*(pCount + i) > 0) {
            printf("%-3d|%-24s|%-5d|%-8d|%-8d\n",
                   i + 1, *(pNama + i), *(pCount + i),
                   *(pHarga + i), *(pCount + i) * *(pHarga + i));
        }
        i++;
    }
    printf("--------------------------------------------\n");
    printf("Total: %d\n", total);

    // Bonus parkir
    if (total >= 75000)
        printf("Bonus: 1 jam parkir gratis!\n");

    // Pilih metode pembayaran (validasi)
    do {
        printf("\nPilih metode pembayaran (cash/credit): ");
        scanf("%s", metode);
        if (!(metode[0] == 'c' && metode[1] == 'a' && metode[2] == 's' && metode[3] == 'h' && metode[4] == '\0') &&
            !(metode[0] == 'c' && metode[1] == 'r' && metode[2] == 'e' && metode[3] == 'd' && metode[4] == 'i' && metode[5] == 't' && metode[6] == '\0')) {
            printf("Input tidak valid! Pilih 'cash' atau 'credit'.\n");
        }
    } while (!(metode[0] == 'c' && metode[1] == 'a' && metode[2] == 's' && metode[3] == 'h' && metode[4] == '\0') &&
             !(metode[0] == 'c' && metode[1] == 'r' && metode[2] == 'e' && metode[3] == 'd' && metode[4] == 'i' && metode[5] == 't' && metode[6] == '\0'));

    // Jika cash
    if (metode[0] == 'c' && metode[1] == 'a') {
        do {
            printf("Masukkan jumlah uang: ");
            scanf("%d", &bayar);
            if (bayar < total)
                printf("Uang tidak cukup!\n");
        } while (bayar < total);

        if (bayar > total)
            printf("Kembalian: %d\n", bayar - total);
        printf("=== Terima kasih telah berbelanja! ===\n");
    }

    // Jika credit
    else {
        do {
            printf("Masukkan nomor kartu (19 karakter, tanpa spasi): ");
            scanf("%s", kartu);

            panjang = 0;
            while (kartu[panjang] != '\0')
                panjang++;

            if (panjang != 19)
                printf("Nomor kartu tidak valid! (harus 19 karakter)\n");

        } while (panjang != 19);  // Ulangi sampai valid

        // Jika valid, tampilkan cashback
        float cashback = total * 0.05;
        printf("Cashback 5%%: %.0f\n", cashback);
        printf("=== Terima kasih telah berbelanja! ===\n");
    }

    return 0;
}

