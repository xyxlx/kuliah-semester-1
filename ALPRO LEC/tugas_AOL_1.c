#include <stdio.h>
#include <string.h>

int main(void) {
    char s[121];
    char out[121];

    printf("Masukkan kata-kata: ");
    fgets(s, sizeof(s), stdin);

    // hapus newline
    s[strcspn(s, "\n")] = '\0';

    int n = strlen(s);

    for (int i = n - 1, j = 0; i >= 0; i--, j++) {
        char c = s[i];

        if (c >= 'A' && c <= 'Z') {
            out[j] = c + ('a' - 'A');
        }
        else if (c >= 'a' && c <= 'z') {
            out[j] = c - ('a' - 'A');
        }
        else {
            out[j] = c;
        }
    }

    out[n] = '\0';

    printf("Hasil: %s\n", out);
    return 0;
}
