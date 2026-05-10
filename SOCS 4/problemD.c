#include <stdio.h>
int main() 
{
    int t, i;
    scanf("%d", &t);
    for (i = 1; i <= t; i++) 
	{
        int jumlah, j;
        scanf("%d", &jumlah);
        int fpb;
        scanf("%d", &fpb); 
        for (j = 1;
		 j < jumlah; j++) 
		 {
            int angka;
            scanf("%d", &angka);
            int a = fpb, b = angka;
            while (b != 0)
			 {
                int sisa = a % b;
                a = b;
                b = sisa;
            }
            fpb = a;
        }
        printf("Case #%d: %d\n", i, fpb);
    }
    return 0;
}

