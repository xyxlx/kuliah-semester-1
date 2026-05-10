#include <stdio.h>
#include <string.h>

int main() {
    char S[505];
    fgets(S, sizeof(S), stdin);

    // tokenisasi manual
    char *token = strtok(S, " \n");

    // cetak nama depan apa adanya
    printf("%s", token);

    token = strtok(NULL, " \n");

    while (token != NULL) {
        char c = token[0];
        char lower = c;

        // ubah ke lowercase tanpa ctype.h
        if (lower >= 'A' && lower <= 'Z') {
            lower = lower + 32;
        }

        int pos = lower - 'a' + 1;

        // vokal
        if (lower=='a' || lower=='i' || lower=='u' || lower=='e' || lower=='o') {
            printf("%c", c);
        }
        // huruf 1–13 ? e + huruf
        else if (pos >= 1 && pos <= 13) {
            printf("e%c", c);
        }
        // huruf 14–26 ? huruf + e
        else {
            printf("%ce", c);
        }

        token = strtok(NULL, " \n");
    }

    printf("\n");
    return 0;
}

