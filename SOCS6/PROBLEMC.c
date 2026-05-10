#include <stdio.h>

int main() 
{
    int N; // jumlah dessert
    scanf("%d", &N);

    // 2^N bisa ditulis sebagai (1 << N)
    // lalu dikurangi 1 untuk menghapus kemungkinan "tidak suka semua"
    long long result = (1LL << N) - 1;

    printf("%lld\n", result);

    return 0;
}

