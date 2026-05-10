#include <stdio.h>

int main() 
{
    int i,T; // jumlah testcase mau brp
    scanf("%d", &T);

    for (i = 1; i <= T; i++)	 
	{
		int N;
        scanf("%d", &N);//menentukan banyak hari
        int j,total = 0;
       
        for (j = 0; j < N; j++)//untuk membaca jumlah hewan yang dibawa tiap hari
		 {
            int x;
            scanf("%d", &x);
            total += x;
        }
        printf("Case #%d: %d\n", i, total);
    }
    return 0;
}

