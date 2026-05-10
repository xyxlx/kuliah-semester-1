#include <stdio.h>
#include <string.h>

int main() {
    char pesan[305];
    scanf("%s", pesan);

    for (int i = 0; i < strlen(pesan); i++) {
        if (pesan[i] == 'x') {
            pesan[i] = 'a';
        }
        else if (pesan[i] == 'y') {
            pesan[i] = 'b';
        }
        else if (pesan[i] == 'z') {
            pesan[i] = 'c';
        }
        else {
            pesan[i] = pesan[i] + 3;
        }
    }

    printf("%s\n", pesan);
    return 0;
}

