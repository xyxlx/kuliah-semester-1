#include <stdio.h>

int main(){
	int a, b;
	printf("Masukkan angka 1: ", a);
	scanf("%d", &a);
	printf("Masukkan angka 2: ", b);
	scanf("%d", &b);
	int increase= a+b;
	int subtraction= a-b;
	int multiplication= a*b;
	int distribution= a/b;
	int modulus= a%b;
	printf("\nPertambahan: %d\n", increase);
	printf("Perkurangan: %d\n", subtraction);
	printf("Perkalian: %d\n", multiplication);
	printf("Pembagian: %d\n", distribution);
	printf("Modulus: %d\n", modulus);
	
	return 0;
}
