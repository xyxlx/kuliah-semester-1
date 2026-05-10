#include <stdio.h>
#include <math.h>
int main() 
{
    int t, n[100];  // array untuk simpan input
    int result[100];
    int i;
    scanf("%d", &t);
    // input semua nilai n
    for (i = 0; i < t; i++) 
	{
        scanf("%d", &n[i]);
    }
    // hitung semua hasil
    for (i = 0; i < t; i++)
	 {
        result[i] = (int)sqrt(n[i]);
    }
    // cetak semua hasil di akhir
    for (i = 0; i < t; i++)
	 {
        printf("%d\n", result[i]);
    }
    return 0;
}
