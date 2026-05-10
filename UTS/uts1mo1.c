#include <stdio.h>

int main() {
    int N;
    scanf("%d", &N);

    int s,i, t, total = 0;
    for ( i = 0; i < N; i++) {
        scanf("%d %d", &s, &t);
        total += s * t;
    }

    printf("%d km\n", total);
    return 0;
}
