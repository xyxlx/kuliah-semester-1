#include <stdio.h>
#include <string.h>
int main(){
    char nama[301];
    scanf("%s", nama);

    for (int i = 0; i < strlen(nama); i++){
        if (nama[i] == 'a'){
            nama[i] = 'x';
            }

        else if (nama[i] == 'b'){
            nama[i] = 'y';
        }
        else if (nama[i] == 'c'){
            nama[i] = 'z';
        }
        else {
        nama[i] = nama[i] - 3;
        }
    }
    printf("%s\n", nama);
    return 0;
}
