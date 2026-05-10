#include <stdio.h>

int main() 
{
    int i,T; // jumlah testcase mau brp
    scanf("%d", &T);

    for ( i = 1; i <= T; i++) {
        int K, N, M; // K = kebutuhan, N = stok rumah, M = stok toko
        scanf("%d %d %d", &K, &N, &M);
        
        // ngecek total stok >= kebutuhan
        if (N + M >= K)
            printf("Case #%d: yes\n", i);
        else
            printf("Case #%d: no\n", i);
    }
    
    return 0;
}

