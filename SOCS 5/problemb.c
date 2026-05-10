#include <stdio.h>

int main() 
{
    int i,T; // jumlah testcase mau brp
    scanf("%d", &T);

    for ( i= 1; i <= T; i++) {
        long long N, M; // jumlah katak jantan dan betina,N itu katak jantan dan M itu katak betina
        scanf("%lld %lld", &N, &M);

        // hitung total perkenalan
        long long total = N * M;

        if (total % 2 == 1)
            printf("Case #%d: Need more frogs\n", i);
        else
            printf("Case #%d: Party time!\n", i);
    }

    return 0;
}

