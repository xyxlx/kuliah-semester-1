#include <stdio.h>

int main() 
{
    int t,T; // jumlah testcase
    scanf("%d", &T);

    for ( t = 1; t <= T; t++) 
	{
        long long N; // angka  dicek
        scanf("%lld", &N);

        int isPrime = 1; // anggap dulu prima

        if (N < 2)
            isPrime = 0;
        else {
            long long i; // ? deklarasi pindah di luar for
            for (i = 2; i * i <= N; i++) 
			{ 
                if (N % i == 0) {
                    isPrime = 0;
                    break;
                }
            }
        }

        if (isPrime)
            printf("Case #%d: prime\n", t);
        else
            printf("Case #%d: not prime\n", t);
    }

    return 0;
}

