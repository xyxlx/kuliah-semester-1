#include <stdio.h>
int main (){
int mobil[3];
int total[3];
int need[3]= {4,2,1};

for (int i=0; i<3; i++){
    scanf("%d", &mobil[i]);
    total[i] = mobil[i]/need[i];
}
    int max = 0;
    if (total[0]>total[1] && total[0]>total[2]){
        max = total[0];
    }
    else if (total[1]>total[0] && total[1]>total[2]){
        max = total[1];
    }
    else {
        max = total[2];
    }
    for (int i=0; i<3;i++){
    mobil[i] = (need[i] * max) - mobil[i];
    }
    printf("%d %d %d %d\n", max, mobil[0], mobil[1], mobil[2]);
    return 0;
}
