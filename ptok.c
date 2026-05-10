#include <stdio.h>
#include <string.h>

int main() {
    int N;
    if (scanf("%d", &N) != 1) return 1;

    for (int i = 1; i <= N; i++) {
        char S[30];
        if (scanf("%s", S) != 1) break;

        int len = strlen(S);
        int indexCapital = 0;

        for (int j = 0; j < len; j++) {
            if (S[j] >= 'A' && S[j] <= 'Z') {
                indexCapital = j + 1;
                break;
            }
        }

        int daysLeft = 21 - indexCapital;

        printf("Telur #%d: %d\n", i, daysLeft);
    }

    return 0;
}
