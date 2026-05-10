#include <stdio.h>
#include <string.h>

#define MAX 100

typedef struct {
    char id[30];
    char nama[50];
    int harga;
    int stok;
} Barang;

Barang data[MAX];
int jumlah = 0;

// =========================
// Function Membersihkan Buffer
// =========================
void clearInput() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

// =========================
// Tambah Barang
// =========================
int tambah() {
    if (jumlah >= MAX) {
        printf("Data penuh!\n");
        return 0;
    }

    printf("\n=== Tambah Barang ===\n");

    printf("ID Barang   : ");
    scanf("%s", data[jumlah].id);
    clearInput();

    printf("Nama Barang : ");
    fgets(data[jumlah].nama, sizeof(data[jumlah].nama), stdin);
    data[jumlah].nama[strcspn(data[jumlah].nama, "\n")] = '\0';

    printf("Harga       : ");
    scanf("%d", &data[jumlah].harga);
    clearInput();

    printf("Stok        : ");
    scanf("%d", &data[jumlah].stok);
    clearInput();

    jumlah++;
    printf("Barang berhasil ditambahkan!\n");
    return 1;
}

// =========================
// Tampilkan Barang
// =========================
int tampil() {
    printf("\n=== Daftar Barang ===\n");
    if (jumlah == 0) {
        printf("Belum ada barang!\n");
        return 0;
    }

    for (int i = 0; i < jumlah; i++) {
        printf("%d. ID: %s | Nama: %s | Harga: %d | Stok: %d\n",
               i + 1, data[i].id, data[i].nama, data[i].harga, data[i].stok);
    }
    return 1;
}

// =========================
// Searching (by nama)
// =========================
int cari() {
    if (jumlah == 0) {
        printf("Belum ada barang!\n");
        return 0;
    }

    char key[50];
    printf("Masukkan nama barang yang dicari: ");
    fgets(key, sizeof(key), stdin);
    key[strcspn(key, "\n")] = '\0';

    for (int i = 0; i < jumlah; i++) {
        if (strcmp(data[i].nama, key) == 0) {
            printf("Ditemukan: ID:%s | Harga:%d | Stok:%d\n",
                   data[i].id, data[i].harga, data[i].stok);
            return 1;
        }
    }

    printf("Barang tidak ditemukan!\n");
    return 0;
}

// =========================
// Sorting Barang (Harga - ascending)
// =========================
int sorting() {
    if (jumlah == 0) {
        printf("Belum ada barang!\n");
        return 0;
    }

    for (int i = 0; i < jumlah - 1; i++) {
        for (int j = 0; j < jumlah - i - 1; j++) {
            if (data[j].harga > data[j + 1].harga) {
                Barang temp = data[j];
                data[j] = data[j + 1];
                data[j + 1] = temp;
            }
        }
    }

    printf("Sorting selesai!\n");
    return 1;
}

// =========================
// MAIN PROGRAM
// =========================
int main() {
    int menu;

    do {
        printf("\n============================\n");
        printf("       TOKO SERBA GUNA\n");
        printf("============================\n");
        printf("1. Tambah Barang\n");
        printf("2. Tampilkan Barang\n");
//        printf("3. Edit Barang\n");
//        printf("4. Hapus Barang\n");
        printf("5. Cari Barang\n");
        printf("6. Sorting Barang\n");
        printf("7. Keluar\n");
        printf("Pilih menu: ");
        scanf("%d", &menu);
        clearInput();

        if (menu == 1) tambah();
        else if (menu == 2) tampil();
//        else if (menu == 3) edit();
//        else if (menu == 4) hapus();
        else if (menu == 5) cari();
        else if (menu == 6) sorting();

    } while (menu != 7);

    printf("Program selesai!\n");
    return 0;
}

