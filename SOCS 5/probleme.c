#include <stdio.h>
int main() 
{
    int T,i;//T digunakan untuk jumlah test case yang mau diambil
    scanf("%d", &T);
    for ( i = 1; i <= T; i++) {
        int A, B, C;
        scanf("%d %d %d", &A, &B, &C);
        int cashback = (A * B) / 100;  // hitung persen cashback
        if (cashback > C) {
            cashback = C;  // batas maksimum cashback
        }
        printf("Case #%d: %d\n", i, cashback);
    }
    return 0;
}

