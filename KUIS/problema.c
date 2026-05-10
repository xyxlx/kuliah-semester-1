#include <stdio.h>
#include <string.h>

int main() {
    int i,T;
    scanf("%d", &T);
    while (T--) {
        char S[105];
        scanf("%s", S);
        int len = strlen(S);

        for (i = 0; i < len; i++) {
            if (S[i] == 'c') {
                if (i + 1 < len && S[i + 1] == 'h') {
                    printf("c");
                    i++;
                } else if (i + 1 < len && (S[i + 1] == 'e' || S[i + 1] == 'i' || S[i + 1] == 'y')) {
                    printf("s");
                } else {
                    printf("k");
                }
            } else {
                printf("%c", S[i]);
            }
        }
        printf("\n");
    }
    return 0;
}

