#include <stdio.h>
int main(){
    int T,A,B,C;
    scanf("%d",&T);
    while(T--){
        scanf("%d %d %d",&A,&B,&C);
        if(A+B>C && A+C>B && B+C>A) printf("BISA\n");
        else printf("TIDAK BISA\n");
    }
}

