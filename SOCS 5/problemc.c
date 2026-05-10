#include <stdio.h>

int main() 
{
    long long a, b, c, d;//masukan 4 angka
    scanf("%lld %lld %lld %lld", &a, &b, &c, &d);
    
	//perhitungan
    long long lhs = a * b;
    long long rhs = c + d;
    
	//perbandingan kalo a×b>c+d kalo benar artinya true kalo ngak ya false
    if (lhs > rhs)
        printf("True\n");
    else
        printf("False\n");

    return 0;
}

