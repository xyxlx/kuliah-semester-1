#include<stdio.h>
int main()
{
	int t;
	scanf("%d",&t);
	double total=0;
	
		for (int i=0;i<t;i++)
		{
			double N,M;
			scanf("%lf %lf",&N,&M);
			total=total+(N*M);
		}
	 int x;
	 scanf("%d",&x);
	 double hasil=total/x;
	 printf("%.2f\n",hasil);
		
	
	return 0;
}
