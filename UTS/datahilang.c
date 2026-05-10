#include <stdio.h>

int main() {
    int M, n, a[505];
    scanf("%d%d", &M, &n);
    for (int i = 0; i < M; i++) scanf("%d", &a[i]);

    for (int i = 0; i < M; i++) if (a[i] == -1) {
        int s = 0, c = 0;
        for (int j = i - n; j <= i + n; j++) {
            if (j >= 0 && j < M && j != i && a[j] != -1) {
                s += a[j];
                c++;
            }
        }
        a[i] = s / c;
    }

    for (int i = 0; i < M; i++) printf("%d%c", a[i], i == M - 1 ? '\n' : ' ');
    return 0;
}

