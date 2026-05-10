#include <stdio.h>
#include <string.h>//untuk string
#include <stdlib.h>//untuk rand dan srand
#include <time.h>//untuk waktu
int main() 
{
    char fileType[100][10];
    char fileName[100][30];
    float fileSize[100];
    int fileCount = 0;//nilai awal untuk file count awalnya 0 
    int choice;//untuk memilih opsi dari satu sampai 4
    srand(time(0)); // untuk random file size
    do {
        printf("\n==== Hextech File Storage ====\n");
        printf("1. Save a File\n");
        printf("2. History\n");
        printf("3. Remove All Files\n");
        printf("4. Exit\n");
        printf("Choose: ");
        scanf("%d", &choice);
        getchar(); // bersihkan newline di buffer
        if (choice == 1) 
		{
            if (fileCount >= 100)//memberi batas minimal 100 file
			 {
                printf("Storage is full!\n");//output apbila full
                continue;
            }
            char type[10], name[25];
            printf("Masukan tipe file (document/image): ");//opsi pilihan
            scanf("%s", type);
            // Validasi tipe
            if (strcmp(type, "document") != 0 && strcmp(type, "image") != 0)
			{
                printf("tipe file invalid/tidak sesuai! wajib 'document' or 'image'.\n");
                continue;
            }
            printf("masukan file nama (5-20 chars): ");
            scanf("%s", name);
            int len = strlen(name);
            // Validasi panjang nama
            if (len < 5 || len > 20)
			 {
                printf("panjang nama file invalid/tidak seuai!\n");
                continue;
            }
            // Simpan tipe ke array
            strcpy(fileType[fileCount], type);

            // Tambahkan ekstensi sesuai tipe
            strcpy(fileName[fileCount], name);
            if (strcmp(type, "document") == 0)
                strcat(fileName[fileCount], ".doc");
            else
                strcat(fileName[fileCount], ".jpg");

            // untuk mengacak secara random batas mbnya
            fileSize[fileCount] = ((float)rand() / RAND_MAX) * 10.0;

            printf("\nFile Saved!\n");
            printf("File Name : %s\n", fileName[fileCount]);
            printf("File Size : %.2f MB\n", fileSize[fileCount]);

            fileCount++;
        }
        else if (choice == 2)
		 {
            printf("\n==== File History ====\n");
            if (fileCount == 0) 
			{
                printf("belum ada file yang tersimpan.\n");
            } 
			else 
			{
            	int i;
                for (i = 0; i < fileCount; i++) {
                    printf("%d. %s (%.2f MB)\n", i + 1, fileName[i], fileSize[i]);
                }
            }
        }
        else if (choice == 3) 
		{
            fileCount = 0;
            printf("\n semua file yang telah disimpan sudah dihapus.\n");
        }
        else if (choice == 4) 
		{
            printf("\nExiting program... Goodbye!\n");
        }
        else 
		{
            printf("\nInvalid choice!\n");
        }

    } while (choice != 4);
    return 0;
}

