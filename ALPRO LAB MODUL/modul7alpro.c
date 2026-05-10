#include <stdio.h>

int factorial(int n) {
    if (n <= 1) {     
        return 1;
    }
    return n * factorial(n - 1);   
}

int main() {
    int n;

    printf("Masukkan angka: ");
    scanf("%d", &n);

    if (n < 0) {
        printf("faktorial ngak boleh negatif\n");
    } else {
        printf("Faktorial dari %d = %d\n", n, factorial(n));
    }

    return 0;
}
