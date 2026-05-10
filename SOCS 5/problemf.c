#include <stdio.h>

int main() {
    int x, y, k;
    scanf("%d %d %d", &x, &y, &k);

    // Pastikan lantai batas 100
    if (x < 0 || y < 0 || k < 0 || x > 100 || y > 100 || k > 100) {
        printf("-1\n");
        return 0;
    }

    if (2 * k == x + y && k >= x && k <= y) {
        int t = k - x;   // waktu yang dibutuhkan
        printf("%d\n", t);
    } else {
        printf("-1\n");
    }

    return 0;
}

