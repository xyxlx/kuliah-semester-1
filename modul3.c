#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Data {
    char nm[26], kd[6], ket[101], warna[7];
    int umur, lvl;
    struct Data *link;
} Data;

Data *awal = NULL;

int levelCode(char w[]) {
    if (!strcmp(w, "Red")) return 3;
    if (!strcmp(w, "Yellow")) return 2;
    if (!strcmp(w, "Green")) return 1;
    return 0;
}

int cekID(char x[]) {
    Data *p = awal;
    while (p) {
        if (!strcmp(p->kd, x)) return 1;
        p = p->link;
    }
    return 0;
}

void tambah() {
    Data *baru = (Data*)malloc(sizeof(Data));

    do {
        printf("Input name[4-25]: ");
        scanf(" %[^\n]", baru->nm);
    } while (strlen(baru->nm) < 4 || strlen(baru->nm) > 25);

    do {
        printf("Input age[>=0]: ");
        scanf("%d", &baru->umur);
    } while (baru->umur < 0);

    do {
        printf("Input ID[5]: ");
        scanf("%s", baru->kd);
    } while (strlen(baru->kd) != 5 || cekID(baru->kd));

    do {
        printf("Input description[>=6]: ");
        scanf(" %[^\n]", baru->ket);
    } while (strlen(baru->ket) < 6);

    do {
        printf("Input code[Red|Yellow|Green]: ");
        scanf("%s", baru->warna);
        baru->lvl = levelCode(baru->warna);
    } while (baru->lvl == 0);

    baru->link = NULL;

    if (!awal || baru->lvl > awal->lvl) {
        baru->link = awal;
        awal = baru;
    } else {
        Data *p = awal;
        while (p->link && p->link->lvl >= baru->lvl)
            p = p->link;
        baru->link = p->link;
        p->link = baru;
    }

    printf("Insert success!\n");
}

void tampil() {
    if (!awal) {
        printf("There is no queue yet!\n");
        return;
    }

    Data *p = awal;
    int no = 1;
    printf("\nPatient List:\n");
    while (p) {
        printf("%d. %s | %s | %d | %s | %s\n",
               no++, p->nm, p->kd, p->umur, p->ket, p->warna);
        p = p->link;
    }
}

void panggil() {
    if (!awal) {
        printf("There is no queue yet!\n");
        return;
    }

    Data *tmp = awal;
    awal = awal->link;

    printf("The next patient is:\n");
    printf("Name : %s\n", tmp->nm);
    printf("Age  : %d\n", tmp->umur);
    printf("ID   : %s\n", tmp->kd);
    printf("Desc : %s\n", tmp->ket);
    printf("Code : %s\n", tmp->warna);

    free(tmp);
}

int main() {
    int pilih;
    do {
        printf("\nSunib Patient Entry\n");
        printf("1. Insert Patient\n");
        printf("2. View List\n");
        printf("3. Next Queue\n");
        printf("4. Exit\n");
        printf("Choose: ");
        scanf("%d", &pilih);

        if (pilih == 1) tambah();
        else if (pilih == 2) tampil();
        else if (pilih == 3) panggil();

    } while (pilih != 4);

    return 0;
}
