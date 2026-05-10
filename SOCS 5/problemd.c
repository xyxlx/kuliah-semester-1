#include <stdio.h>
int main()
 {
    int d, s, t,i,j;
    scanf("%d %d %d", &d, &s, &t);

    // Buat array untuk nama sama nilai
    int uang[3] = {d, s, t};
    char *nama[3] = {"Daging", "Sayur", "Telur"};

    // Urutkan secara  berdasarkan nilai uang
    for (i = 0; i < 3; i++) {
        for ( j = i + 1; j < 3; j++) {
            if (uang[i] < uang[j]) {
                // Tukar nilai uang
                int temp = uang[i];
                uang[i] = uang[j];
                uang[j] = temp;
                // Tukar juga nama sesuai urutan uang
                char *tempName = nama[i];
                nama[i] = nama[j];
                nama[j] = tempName;
            }
        }
    }
    // tampilin urutan belaja dari tinggi ke pendek
    for ( i = 0; i < 3; i++) {
        printf("%s\n", nama[i]);
    }

    return 0;
}

