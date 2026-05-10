#include <stdio.h>
int main()
{
	int T;
	scanf("%d",&T);
	int i;
	int N,total=0;
		for (i=0;i<T;i++){
			scanf("%d",&N);
			total += N;
		}
	for (;total>=10;){
		total=(total/10)+(total%10);
	}
	printf("%d",total);
return 0;
}
