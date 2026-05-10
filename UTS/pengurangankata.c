#include <stdio.h>
#include <string.h>

int main() {
    char M[101], S;
    scanf("%s", M);
    scanf(" %c", &S);

    int len = strlen(M);
    for (int i = 0; i < len; i++) {
        if (M[i] != S) {
            printf("%c", M[i]);
        }
    }
    printf("\n");
    return 0;
}

