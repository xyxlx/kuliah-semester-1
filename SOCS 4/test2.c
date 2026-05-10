#include <stdio.h>

int main (){
	
	int T, i;
	scanf("%d", &T);
	for(i = 1; i <= T; i++)
	{
		int N, j;
		scanf("%d", &N);
		int fpb;
		scanf("%d", &fpb);
		for(j = 1; j < N; j++)
		{
			int x;
			scanf("%d", &x);
			int fpb, angka;
			
			while(angka!=0)
			{
				int sisa = fpb % angka;
				fpb = angka;
				angka = sisa;
			}
		}
		printf("Case #%d : %d\n", i, fpb);
	}

return 0;
}
