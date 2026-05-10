#include <stdio.h>
int factorial(int n){
	if(n==0 || n==1){
		return 1;
	}
	else{
		return n*factorial(n-1);
	}
}
int main(){
	int angka;
	
	printf("masukan angka:");
	scanf("%d",&angka);

	if(angka<0){
		 printf("Faktorial tidak bisa dihitung untuk angka negatif.\n");
    } 
	else {
        printf("Faktorial dari %d adalah %d\n", angka, factorial(angka));
    
	}
	return 0;
}
