#include <stdio.h>

int main() 
{
    char words[2][3][21]; // 2 baris, 3 kata per baris, tiap kata max 20 + '\0'
    int i, j;

    // input 2 baris, masing-masing 3 kata
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 3; j++) {
            scanf("%20s", words[i][j]);  // batasi lebar supaya aman
        }
    }

    // output hasil terjemahan ke bahasa alien
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 3; j++) {
            // Cara yang jelas: cetak kata lalu string "szs"
            printf("%s%s", words[i][j], "szs");
            if (j < 2) printf(" ");
        }
        printf("\n");
    }

    return 0;
}

