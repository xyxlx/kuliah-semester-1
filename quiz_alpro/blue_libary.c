#include <stdio.h>
#include <string.h>
int main()
 {
    char title[4][100];
    char author[4][100];
    int year[4];

    printf("==== Blue's Library ====\n");

    // Input data 4 buku
    int i;
    for (i = 0; i < 4; i++) 
	{
        printf("\nInput Book #%d\n", i + 1);

        printf("Title: ");
        scanf(" %[^\n]", title[i]);

        printf("Author: ");
        scanf(" %[^\n]", author[i]);

        printf("Published Year: ");
        scanf("%d", &year[i]);
    }

    // Tampilkan hasil
    printf("\n==== Library Collection ====\n");
	
    for (i = 0; i < 4; i++) {
        char shelfCode[20] = "";
        char bookCode[20] = "";
        char temp[10];
        int j, s = 0;

        // Buat Shelf Code: huruf pertama dari tiap kata judul
        if (title[i][0] != '\0') {
            shelfCode[s++] = title[i][0];
        }
        for (j = 0; title[i][j] != '\0'; j++) {
            if (title[i][j] == ' ' && title[i][j + 1] != '\0') {
                shelfCode[s++] = title[i][j + 1];
            }
        }
        shelfCode[s] = '\0';

        // Buat Book Code: huruf pertama title + huruf pertama author + tahun
        bookCode[0] = title[i][0];
        bookCode[1] = author[i][0];
        sprintf(temp, "%d", year[i]);
        strcat(bookCode, temp);

        // Ubah semua huruf ke huruf besar secara manual
        for (j = 0; shelfCode[j] != '\0'; j++) {
            if (shelfCode[j] >= 'a' && shelfCode[j] <= 'z')
                shelfCode[j] -= 32;
        }
        for (j = 0; bookCode[j] != '\0'; j++) {
            if (bookCode[j] >= 'a' && bookCode[j] <= 'z')
                bookCode[j] -= 32;
        }

        // Cetak hasil
        printf("\nBook #%d\n", i + 1);
        printf("Shelf Code     : %s\n", shelfCode);
        printf("Book Code      : %s\n", bookCode);
        printf("Title          : %s\n", title[i]);

        printf("Author         : ");
        for (j = 0; author[i][j] != '\0'; j++) {
            if (author[i][j] >= 'a' && author[i][j] <= 'z')
                printf("%c", author[i][j] - 32);
            else
                printf("%c", author[i][j]);
        }
        printf("\n");

        printf("Published Year : %d\n", year[i]);
    }

    return 0;
}

