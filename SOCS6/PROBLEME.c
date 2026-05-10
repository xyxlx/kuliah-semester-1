#include <stdio.h>

int main() 
{
    int T,t,i; // jumlah testcase
    scanf("%d", &T); // input T

    for ( t = 1; t <= T; t++) {
        int N; 
        scanf("%d", &N); 

        printf("Case #%d:\n", t); // tampilkan nomor kasus

        // loop dari 1 sampai N
        for (i = 1; i <= N; i++) {
            // jika kelipatan 3 atau 5, tapi bukan 15 ? Jojo
            if ((i % 3 == 0 || i % 5 == 0) && i % 15 != 0)
                printf("%d Jojo\n", i);
            else
                printf("%d Lili\n", i); 
        }
    }

    return 0;
}

