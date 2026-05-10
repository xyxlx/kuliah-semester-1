#include <stdio.h>

int main() {
    int arr[3];
    int i;

    printf("Enter 3 numbers: ");
    for (i = 0; i < 3; i++) {
        scanf("%d", &arr[i]);
    }

    int largest = arr[0];
    for (i = 1; i < 3; i++) {
        if (arr[i] > largest) {
            largest = arr[i];
        }
    }

    printf("The largest element in the array = %d\n", largest);

    return 0;
}

