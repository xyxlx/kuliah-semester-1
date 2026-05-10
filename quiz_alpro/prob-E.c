#include <stdio.h>
int main(){
    int T,n,i,j,tmp,t; 
    scanf("%d",&T);
    for(t=1;t<=T;t++){
        scanf("%d",&n);
        int A[n]; 
        double jumlah=0, rata, nilaitengah;
        for(i=0;i<n;i++){scanf("%d",&A[i]); jumlah+=A[i];}
        for(i=0;i<n;i++) for(j=i+1;j<n;j++) if(A[i]>A[j]){
            tmp=A[i]; A[i]=A[j]; A[j]=tmp;
        }
        rata=jumlah/n;
        if(n%2) nilaitengah=A[n/2];
        else nilaitengah=(A[n/2-1]+A[n/2])/2.0;
        printf("Case #%d:\nMean : %.2f\nMedian : %.2f\n",t,rata,nilaitengah);
    }
    return 0;
}

