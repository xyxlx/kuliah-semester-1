#include <stdio.h>

int main() {
    int tc, n, i, j;
    scanf("%d", &tc);

    for (i = 1; i <= tc; i++) {
        scanf("%d", &n);
        int nilai[151], hitung3[151], hitung4[151];
        nilai[0] = 1; hitung3[0] = 0; hitung4[0] = 0;
        nilai[1] = 2; hitung3[1] = 0; hitung4[1] = 0;
    		for (j = 2; j <= n; j++) {
            	if (j % 3 == 0) {
                	int k = j - j/3;
                	nilai[j]  = nilai[k] + 1;
                	hitung3[j] = hitung3[k];
                	hitung4[j] = hitung4[k];
            		} 
					else {
                		nilai[j]  = nilai[j-1] + j + nilai[j-2] + 1;
                		hitung3[j] = hitung3[j-1] + hitung3[j-2];
                		hitung4[j] = hitung4[j-1] + hitung4[j-2];
           				 }
            if (j == 3) hitung3[j]++;
            if (j == 4) hitung4[j]++;
        }
        printf("Case #%d: %d %d\n", i, nilai[n], hitung3[n] + hitung4[n]);
    }
    return 0;
}

